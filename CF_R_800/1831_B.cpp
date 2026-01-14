// Problem: B. Array merging
// Contest: Codeforces - Codeforces Round 875 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1831/B
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int> a(n), b(n);
		for(auto &it : a) cin>>it;
		for(auto &it : b) cin>>it;
		
		vector<int> x(2*n+1, 0), y(2*n+1, 0);
		int cnt = 1;
		int maxi = 1;
		for(int i = 1 ; i < n ; i++){
			if(a[i-1]==a[i]) cnt++;
			else {
				x[a[i-1]] = max(x[a[i-1]], cnt);
				cnt = 1;
			}
		}
		x[a[n-1]] = max(x[a[n-1]], cnt);
		cnt = 1;
		for(int i = 1 ; i < n ; i++){
			if(b[i-1]==b[i]) cnt++;
			else {
				y[b[i-1]] = max(y[b[i-1]], cnt);
				cnt = 1;
			}
		}
		y[b[n-1]] = max(y[b[n-1]], cnt);
		
		for(int i = 1 ; i < 2*n+1 ; i++){
			maxi = max(maxi, x[i]+y[i]);
		}
		cout<<maxi<<endl;
		
	}
}