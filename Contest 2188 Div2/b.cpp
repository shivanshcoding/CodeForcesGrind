#include <bits/stdc++.h>
using namespace std;

#define fastio() do { ios::sync_with_stdio(false); cin.tie(nullptr); } while(false)

void solve(){
    int n; string s;
    cin>>n>>s;
    int ans=0,prev=-2;
    for(int i=0;i<n;++i){
        if(s[i]=='1'){
            ans+=1+(i-prev-1)/3;
            prev=i;
        }
    }
    cout<<ans+(n-prev)/3<<'\n';
}

int main(){
    fastio();
    int t; cin>>t;
    while(t--) solve();
    return 0;
}