#include <bits/stdc++.h>
using namespace std;
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) noexcept {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const noexcept {
        static const uint64_t salt =
            static_cast<uint64_t>(chrono::steady_clock::now().time_since_epoch().count());
        return splitmix64(x + salt);
    }
};
#define prDouble(x) (cout << fixed << setprecision(10) << (x))
#define fastio() do { ios::sync_with_stdio(false); cin.tie(nullptr); } while (false)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define pb push_back
#define f first
#define s second
#define sz(x) (static_cast<int>((x).size()))
using ll = long long;
using ld = long double;
using pll = pair<ll, ll>;
using tll = tuple<ll, ll, ll>;
using vll = vector<ll>;
using vpll = vector<pll>;
using vi = vector<int>;
using vvi = vector<vi>;
using vvll = vector<vll>;
using pii = pair<int, int>;
using vpii = vector<pii>;
constexpr array<int, 4> dx{1, -1, 0, 0}, dy{0, 0, 1, -1};
constexpr array<int, 8> ddx{1, 1, 0, -1, -1, -1, 0, 1}, ddy{0, 1, 1, 1, 0, -1, -1, -1};
constexpr ll INF = 1'000'000'000'000'000'000LL;
constexpr ll MOD = 1'000'000'007LL;
template <typename T>
bool ckmin(T& cur, const T& pick) {
    if (pick < cur) {
        cur = pick;
        return true;
    }
    return false;
}
template <typename T>
bool ckmax(T& cur, const T& pick) {
    if (cur < pick) {
        cur = pick;
        return true;
    }
    return false;
}
template <typename T>
void read(vector<T>& bag) {
    for (auto& item : bag) cin >> item;
}
template <typename T>
void printv(const vector<T>& bag) {
    for (int i = 0; i < sz(bag); ++i) {
        if (i) cout << ' ';
        cout << bag[i];
    }
}
template <typename T>
void print2d(const vector<vector<T>>& grid) {
    for (const auto& row : grid) {
        printv(row);
        cout << '\n';
    }
}
void solve() {
    int n; cin >> n;
    constexpr int maxVal = 100;
    array<int, maxVal + 1> freq{};
    for (int i = 0; i < n; ++i) {
        int val; cin >> val;
        ++freq[val];
    }
    vi liveVals;
    for (int val = maxVal; val >= 1; --val) {
        if (freq[val]) liveVals.pb(val);
    }
    int left = n;
    while (!liveVals.empty()) {
        int keep = 0;
        for (int val : liveVals) {
            cout << val << (--left ? ' ' : '\n');
            if (--freq[val]) liveVals[keep++] = val;
        }
        liveVals.resize(keep);
    }
}
int main() {
    fastio();
    ll t=1; cin >> t;
    while (t--) solve();
    return 0;
}