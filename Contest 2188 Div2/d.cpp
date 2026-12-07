#include <bits/stdc++.h>
using namespace std;

#define fastio() do { ios::sync_with_stdio(false); cin.tie(nullptr); } while(false)

void solve(){
    unsigned x,y; cin>>x>>y;
    if((x&y)==0){
        cout<<x<<' '<<y<<'\n';
        return;
    }
    unsigned mask=2*bit_floor(x&y)-1;
    unsigned p=x,q=(y&~mask)|(mask&~x);
    unsigned step=1u<<countr_zero(~(x|y|mask));
    unsigned dx=step-(x&(step-1)),dy=step-(y&(step-1));
    if(min(dx,dy)<y-q){
        q=y;
        if(dx<=dy) p+=dx;
        else q+=dy;
    }
    cout<<p<<' '<<q<<'\n';
}

int main(){
    fastio();
    int t; cin>>t;
    while(t--) solve();
    return 0;
}