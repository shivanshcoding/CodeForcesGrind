// owner: Shivansh Rana (algoslayer)
#include <bits/stdc++.h>
using namespace std;

using ll=long long; using ull=unsigned long long; using ld=long double; using i128=__int128;
using pii=pair<int,int>; using pll=pair<ll,ll>;
using vi=vector<int>; using vl=vector<ll>; using vb=vector<bool>; using vs=vector<string>;
using vvi=vector<vi>; using vvl=vector<vl>; using vpii=vector<pii>; using vpll=vector<pll>;
template<class T> using minpq=priority_queue<T,vector<T>,greater<T>>;
template<class T> using maxpq=priority_queue<T>;

#define fastio() do{ios::sync_with_stdio(false);cin.tie(nullptr);}while(false)
#define all(x) (x).begin(),(x).end()
#define rall(x) (x).rbegin(),(x).rend()
#define sz(x) ((int)(x).size())
#define pb push_back
#define eb emplace_back
#define fi first
#define se second
#define rep(i,a,b) for(int i=(a);i<(b);++i)
#define per(i,a,b) for(int i=(b)-1;i>=(a);--i)
#define each(x,v) for(auto&x:(v))
#define YES cout<<"YES\n"
#define NO cout<<"NO\n"

constexpr int MOD=1'000'000'007, MOD9=998'244'353;
constexpr int IINF=0x3f3f3f3f; constexpr ll LINF=0x3f3f3f3f3f3f3f3fLL;
const int dx[]={1,0,-1,0,1,1,-1,-1}, dy[]={0,1,0,-1,1,-1,1,-1};

template<class T>bool ckmin(T&a,const T&b){return b<a?a=b,1:0;}
template<class T>bool ckmax(T&a,const T&b){return a<b?a=b,1:0;}
template<class... T>void read(T&... x){(cin>>...>>x);}
template<class T>istream&operator>>(istream&is,vector<T>&v){for(auto&x:v)is>>x;return is;}
template<class A,class B>istream&operator>>(istream&is,pair<A,B>&p){return is>>p.fi>>p.se;}
template<class A,class B>ostream&operator<<(ostream&os,const pair<A,B>&p){return os<<p.fi<<' '<<p.se;}
template<class T>ostream&operator<<(ostream&os,const vector<T>&v){for(int i=0;i<sz(v);++i)os<<(i?" ":"")<<v[i];return os;}
ll cdiv(ll a,ll b){return a/b+((a^b)>0&&a%b);}
ll fdiv(ll a,ll b){return a/b-((a^b)<0&&a%b);}
ll mpow(ll b,ll e,ll m=MOD){ll r=1%m;b%=m;if(b<0)b+=m;for(;e;e>>=1,b=b*b%m)if(e&1)r=r*b%m;return r;}
mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
struct custom_hash{
    static ull sm(ull x){x+=0x9e3779b97f4a7c15ULL;x=(x^(x>>30))*0xbf58476d1ce4e5b9ULL;x=(x^(x>>27))*0x94d049bb133111ebULL;return x^(x>>31);}
    size_t operator()(ull x)const{static const ull R=chrono::steady_clock::now().time_since_epoch().count();return sm(x+R);}
};
#ifdef LOCAL
#define dbg(...) cerr<<"["<<#__VA_ARGS__<<"] =",[](auto&&...a){((cerr<<' '<<a),...);cerr<<'\n';}(__VA_ARGS__)
#else
#define dbg(...) 42
#endif

bool adjf(int u,int v){
    return u!=v && u+v!=7;
}

void solve(){
    int n;read(n);
    vi a(n);cin>>a;
    int dp[7],nx[7];
    rep(v,1,7) dp[v]=(a[0]==v?0:1);
    rep(i,1,n){
        rep(v,1,7) nx[v]=IINF;
        rep(v,1,7){
            int cost=(a[i]==v?0:1);
            rep(u,1,7) if(adjf(u,v)) ckmin(nx[v],dp[u]+cost);
        }
        rep(v,1,7) dp[v]=nx[v];
    }
    int bst=IINF;
    rep(v,1,7) ckmin(bst,dp[v]);
    cout<<bst<<'\n';
}

int main(){
    fastio();
    int tc=1;
    cin>>tc;
    while(tc--) solve();
    return 0;
}