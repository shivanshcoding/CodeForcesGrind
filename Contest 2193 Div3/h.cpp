#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;
typedef long double ldb;
int T;
int n;
int a[200005];
bool vis[200005];
vector<int>edges[200005];
vector<int>edgess[200005];
int b[200005];
int deg[200005];
int sz[200005];
int main(){
	scanf("%d",&T);
	while(T--){
		scanf("%d",&n);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			edges[i].clear();
			edgess[i].clear();
			vis[i]=0;
			deg[i]=0;
			a[i]%=2;
			b[i]=0;
			sz[i]=0;
		}
		for(int i=1;i<n;i++){
			int u,v;
			scanf("%d%d",&u,&v);
			edges[u].push_back(v);
			edges[v].push_back(u);
			b[u]^=a[v];
			b[v]^=a[u];
		}
		function<void(int,int)> dfs=[&](int d,int fa){
			for(auto i:edges[d]){
				if (i!=fa){
					dfs(i,d);
					if (a[i]&&a[d]){
						edgess[i].push_back(d);
						edgess[d].push_back(i);
					}
				}
			}
		};
		dfs(1,0);
		vector<int>ans;
		for(int i=1;i<=n;i++){
			if (!a[i]&&b[i]){
				ans.push_back(i);
				vis[i]=1;
			}
		}
		for(int i=1;i<=n;i++){
			if (!vis[i]&&a[i]){
				vector<int>all;
				function<void(int,int)> dfs2=[&](int d,int fa){
					all.push_back(d);
					sz[d]=1;
					for(auto i:edgess[d]){
						if (i!=fa){
							dfs2(i,d);
							sz[d]+=sz[i];
							if (sz[i]%2){
								deg[i]++;
							}else{
								deg[d]++;
							}
						}
					}
				};
				dfs2(i,0);
				if (all.size()%2==0){
					goto No;
				}
				queue<int>q;
				for(auto j:all){
					if (!deg[j]){
						vis[j]=1;
						q.push(j);
						ans.push_back(j);
					}
				}
				while(!q.empty()){
					int x=q.front();
					q.pop();
					for(auto i:edges[x]){
						if (!vis[i]){
							if (a[i]){
								if (!(--deg[i])){
									vis[i]=1;
									ans.push_back(i);
									q.push(i);
								}
							}else{
								vis[i]=1;
								ans.push_back(i);
							}
						}
					}
				}
			}
		}
		if ((int)ans.size()==n){
			puts("YES");
			for(auto i:ans){
				printf("%d ",i);
			}
			puts("");
			continue;
		}
		No:;
		puts("NO");
	}
	return 0;
}