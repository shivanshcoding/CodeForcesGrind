#include <bits/stdc++.h>
using namespace std;

#define ll long long

int main() {
    int t;
    cin >> t;

    int test_num = 0;
    while (t--) {
        int n, k;
        cin >> n >> k;
        test_num++;
        vector<ll> skill_levels(n); for (auto &x: skill_levels) cin >> x;
        
        vector<ll> prefix(n); prefix[0] = skill_levels[0];
        for (int i = 1; i < n; i++) prefix[i] = skill_levels[i] + prefix[i-1];

        auto sum_without_index = [&](int l, int r, int i) {
            if (r < l || r < 0 || l < 0) return 0ll;
            ll val = prefix[r] - (l == 0 ? 0 : prefix[l-1]);
            if (r < i) return val;
            if (l > i) {
                r++;
                l++;
                return prefix[r] - (l == 0 ? 0 : prefix[l-1]);
            }
            else {
                r++;
                return prefix[r] - (l == 0 ? 0 : prefix[l-1]) - skill_levels[i];
            }

        };

        auto bs_for_prefix = [&](ll target, int ignoring) {
            int lo = 0;
            int hi = n - 1;
            while (lo <= hi) {
                int mid = lo + (hi - lo) / 2;
                if (mid == 0 || sum_without_index(0, mid-1, ignoring) < target) {
                    lo = mid + 1;
                }
                else {
                    hi = mid - 1;
                }
            }
            return hi;
        };

        vector<int> answer(n);
        for (int i = 0; i < n; i++) {        
            int last_starting_position = bs_for_prefix(skill_levels[i], i);

            vector<int> bad_positions;
            int pos = -1;
            
            while (true) {
                ll value = sum_without_index(0, pos, i) + skill_levels[i];

                ll pos_of_bad = bs_for_prefix(value * 2 + 1 - skill_levels[i], i);

                if (pos_of_bad >= n - 1) break;

                value = sum_without_index(0, pos_of_bad-1, i) + skill_levels[i];

                bool bad_position = sum_without_index(pos_of_bad, pos_of_bad, i) > value;

                if (bad_position) { 
                    bad_positions.push_back(pos_of_bad + 1);
                }
                pos = pos_of_bad;
            }
            
            if (k == 0) {
                if (bad_positions.size() == 0) answer[i] += last_starting_position + 1;
            }
            else if (bad_positions.size() > k) {
                answer[i] += n - bad_positions[bad_positions.size() - k];
            }
            else if (bad_positions.size() < k) {
                answer[i] += n;
            }
            else {
                answer[i] += min(n, (last_starting_position + 1) + (n - bad_positions[0]));
            }
        }

        for (auto &x: answer) cout << x << " ";
        cout << "\n";
        
    }
}