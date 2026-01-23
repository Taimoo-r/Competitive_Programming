// Problem: A. Jellyfish and Undertale
// Contest: Codeforces - Codeforces Round 901 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1875/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int t;
	cin>>t;
	while(t--){
		ll a, b, n;
		cin>>a>>b>>n;
		
		vector<ll> v(n);
		for(auto &it : v) cin>>it;
		
		ll c = b;
		ll res = 0;
		for(auto &it : v){
			if(c > 1){
				res+=c-1;
				c=1;
			}
			
			c = min(c+it, a);
		}
		res+=c;
		cout<<res<<endl;
	}
}