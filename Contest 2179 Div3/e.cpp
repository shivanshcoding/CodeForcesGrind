#include<bits/stdc++.h>
using namespace std;
int k,n,t;
long long p[200001],u,v,w,x,y;
bool f;
string s;
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	for(cin>>t;t;t--){
		cin>>n>>x>>y>>s;
		k=0;
		u=0;
		v=0;
		w=0;
		for(int i=1;i<=n;i++){
			cin>>p[i];
			if(s[i-1]=='0'){
				u+=p[i]/2+1;
			}else{
				k++;
				v+=p[i]/2+1;
			}
			w+=p[i];
		}
		f=x>=u&&y>=v&&x+y>=w;
		if(k==0){
			f&=x-n>=y;
		}else if(k==n){
			f&=y-n>=x;
		}
		cout<<(f?"YES\n":"NO\n");
	}
	return 0;
}