#include <bits/stdc++.h>
using namespace std;
#define testCases 1
using ll = long long;
using u64 = uint64_t;
using u128 = __uint128_t;
using i128 = __int128_t;
const int MOD=1e8+7;
const int MAX=100000;
#define int long long
void solve(){
    int n,q;
    cin>>n>>q;
    vector<int>a(n),b(n);
    for(int i=0;i<n;i++) cin>>a[i];
    for(int i=0;i<n;i++) cin>>b[i];
    int maxi=-1;
    for(int i=n-1;i>=0;i--){
        maxi=max(b[i],maxi);
        b[i]=maxi;
    }   
    maxi=-1;
    for(int i=n-1;i>=0;i--){
        maxi=max(a[i],maxi);
        a[i]=maxi;
    }   
    maxi=-1;
    for(int i=n-1;i>=0;i--){
        maxi=max(a[i],b[i]);
        a[i]=maxi;
    } 

    vector<int>pref;
    pref.push_back(0);
    for(int i=0;i<n;i++){
        pref.push_back(pref.back()+a[i]);
    }
    
    for(int i=0;i<q;i++){
        int l,r;
        cin>>l>>r;
        cout<<pref[r]-pref[l-1]<<" ";
    }
    cout<<"\n";
}
signed main(){
    ios_base::sync_with_stdio(false);
    cout.tie(0);
    cin.tie(0);

    int t=1;
    if(testCases) cin>>t;
    while(t--){
        solve();
    }
    return 0;
}