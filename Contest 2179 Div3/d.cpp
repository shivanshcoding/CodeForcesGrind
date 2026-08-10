#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin >> n;

    cout << (1 << n) - 1 << ' ';
    cout << (1 << (n - 1)) - 1;

    for (int l = 1; l < n; l++) {
        int r = n - l;
        int m = (1 << (r - 1)) - 1;
        for (int i = 0; i < (1 << l); i++) {
            int x = (i << r) + m;
            cout << ' ' << x;
        }
    }
    cout << '\n';
}

int main() {
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    int t; std::cin >> t;
    while (t-- > 0) solve();
}
