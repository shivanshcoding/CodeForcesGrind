#include <bits/stdc++.h>
using namespace std;

#define fastio() do { ios::sync_with_stdio(false); cin.tie(nullptr); } while(false)

void solve(){
    int n; cin>>n;
    vector<int> a(n);
    for(int &x:a) cin>>x;
    auto b=a;
    sort(b.begin(),b.end());
    int lo=b.front(),hi=b.back(),ans=INT_MAX;
    for(int i=0;i<n;++i){
        if(a[i]!=b[i]) ans=min(ans,max(a[i]-lo,hi-a[i]));
    }
    cout<<(ans==INT_MAX ? -1 : ans)<<'\n';
}

int main(){
    fastio();
    int t; cin>>t;
    while(t--) solve();
    return 0;
}