#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve(){

    int n;
    cin>>n;
    vector<int> a(n,0);
    vector<long long> b(n,0);

    for(int i=0;i<n;i++){
        cin>>a[i];
    }

    for(int i=0;i<n;i++){
        cin>>b[i];
    }

    sort(a.begin(),a.end());

    for(int i=1;i<n;i++){
        b[i]+=b[i-1];
    }

    long long ans=0;

    for(int x:a){

        int l=lower_bound(a.begin(),a.end(),x)-a.begin();
        int swords=n-l;
        int levels=upper_bound(b.begin(),b.end(),swords)-b.begin();

        ans=max(ans,1LL*x*levels);
    }

    cout<< ans<<endl;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}