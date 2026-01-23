// Problem: D. Balanced Round
// Contest: Codeforces - Codeforces Round 886 (Div. 4)
// URL: https://codeforces.com/problemset/problem/1850/D
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		vector<ll> v(n);
		for(auto &it : v) cin>>it;
		sort(begin(v), end(v));
		
		int maxi = 1, cnt = 1;
		for(int i = 0 ; i < n-1 ; i++){
			if(abs(v[i]-v[i+1]) <= k) cnt++;
			else {
				maxi = max(maxi, cnt);
				cnt = 1;
			}
		}
		maxi = max(maxi, cnt);
		cout<<n-maxi<<endl;
			
	}
}
