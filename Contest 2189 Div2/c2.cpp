#include<bits/stdc++.h>
using namespace std;


void solve() {
    int n;
    cin>>n;
    if (n == (1 << __lg(n))){
        cout << -1<<endl;
        return;
    }
    if(n%2) {
        cout<<(1^n)<<' ';
        for(int i = 2;i<n-1;i++)cout<<(i^1)<<' ';
        cout<<1<<' ';
        cout<<n<<endl;  
    }
    else {
         vector<int> ans = {n};
        for (int i = 2; i <= n-2; i += 2) {
            ans.push_back(i+1);
            ans.push_back(i);
        }
        ans.push_back(1);
        int x = n - (1 << __lg(n));
        swap(ans[0], ans[x-1]);
        for(auto &a : ans){
            cout << a << " ";
        }
        cout<<endl;
    }
}

int main() {
    int t;
    cin>>t;
    while(t--) solve();
}


