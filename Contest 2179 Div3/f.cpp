#include <bits/stdc++.h>
 
using namespace std;
const int INF = 1e9;
 
void test_first() {
    int n, m;
    cin >> n >> m;
    
    vector<vector<int>> edge(n+1);
    for (int i = 1; i <= m; i++) {
        int a, b;
        cin >> a >> b;
        edge[a].push_back(b);
        edge[b].push_back(a);
    }
    
    vector<int> dist(n+1, INF);
    dist[1] = 0;
        
    queue<int> bfs;
    bfs.push(1);
    while (!bfs.empty()) {
        int a = bfs.front();
        bfs.pop();
            
        for (int b : edge[a]) {
            if (dist[b] > dist[a] + 1) {
                dist[b] = dist[a] + 1;
                bfs.push(b);
            }
        }
    }
    
    for (int i = 1; i <= n; i++) cout << "rgb"[dist[i]%3];
    cout << "\n";
}
 
void test_second() {
    int dv;
    string color;
    cin >> dv >> color;
    
    bool fr = false, fg = false, fb = false;
    for (char c : color) {
        if (c == 'r') fr = true;
        if (c == 'g') fg = true;
        if (c == 'b') fb = true;
    }
    
    if ((int)fr + (int)fg + (int)fb == 1) {
        cout << 1 << "\n";
        return;
    }
    
    char target;
    if (fr && fg) target = 'g';
    if (fg && fb) target = 'b';
    if (fb && fr) target = 'r';
    
    for (int i = 0; i < dv; i++) {
        if (color[i] == target) {
            cout << i+1 << "\n";
            return;
        }
    }
}
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    string player;
    int t;
    cin >> player >> t;
    
    if (player == "first") while (t--) test_first();
    else while (t--) {
        int q;
        cin >> q;
        while (q--) test_second();
    }
    
    return 0;
}