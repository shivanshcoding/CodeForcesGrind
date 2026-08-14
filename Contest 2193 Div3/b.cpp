#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 7;
int a[N];
inline void solve(){
	int n; cin >> n;
	map<int,int> mp;
	int mx = 0,idx1 = 0,idx2 = 0;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		if(a[i] != n - i + 1) mp[a[i]]++,mx = max(mx,a[i]);
	}
	for(int i = 1;i <= n;i++) if(a[i] == mx) idx2 = i;
	if(mx == 0){
		for(int i = 1;i <= n;i++) cout << a[i] << ' ';
		cout << endl;
		return ;
	}
	idx1 = n - mx + 1;

	if(idx1 > idx2) swap(idx1,idx2);
	for(int i = 1;i <= idx1-1;i++) cout << a[i] << ' ';
	for(int i = idx2;i >= idx1;i--) cout << a[i] << ' ';
	for(int i = idx2 + 1;i <= n;i++) cout << a[i] << ' ';
	cout << endl;
	return ;
}
signed main(){
	int T; cin >> T;
	while(T--) solve();
	return 0;
}