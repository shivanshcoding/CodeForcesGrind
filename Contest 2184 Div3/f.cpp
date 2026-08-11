#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007
#define INF 1e9 + 5

const int N = 2e5 + 5;

vector<int> adj[N];
int dp[N][3];

void dfs(int v, int p) {
    dp[v][1] = true;
    vector<int> valid(3);
    valid[0] = true;
    for (auto & u : adj[v]) {
        if (u == p) continue;
        dfs(u, v);
        vector<int> nValid(3);
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                if (valid[i] && dp[u][j]) {
                    nValid[(i + j) % 3] = true;
                }
            }
        }
        valid = nValid;
    }
    if(adj[v].size() != 1 || v == 1) dp[v][0] = valid[0], dp[v][2] = valid[2];
}

void solve() {
    int n; cin >> n;
    for (int i = 0; i <= n; i++) {
        adj[i].clear();
        dp[i][0] = dp[i][1] = dp[i][2] = 0;
    }
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    dfs(1, -1);
    if (dp[1][0]) cout << "YES\n";
    else cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(nullptr); cout.tie(nullptr);
    int t = 1;
    cin >> t;
    while(t--) {
        solve();
    }
}