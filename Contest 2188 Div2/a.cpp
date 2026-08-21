#include <bits/stdc++.h>
using namespace std;
#define ll long long
typedef vector<int> vi;
typedef vector<ll> vl;
#define pb push_back
#define io(a) for (auto &i : a) cin >> i;
#define all(x) x.begin(), x.end()
#define y cout << "YES" << e
#define n cout << "NO" << e
#define e "\n"

void run() {
    int u; cin >> u;
    int l = 1, r = u;
    bool stt = true;
    vi a(u+1);
    for (int i = u; i >= 1; i--) {
        if (stt) {
            a[i] = r;
            r--;
            stt = false;
        } else {
            a[i] = l;
            l++;
            stt = true;
        }
    }
    for (int i = 1; i <= u; i++) cout << a[i] << " ";
    cout << e;
}

int main() {
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);

    int t; cin >> t;
    while (t--) run();
    return 0;
}