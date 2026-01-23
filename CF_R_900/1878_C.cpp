// Problem: C. Vasilije in Cacak
// Contest: Codeforces - Codeforces Round 900 (Div. 3)
// URL: https://codeforces.com/problemset/problem/1878/C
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
		ll n, k, x;
		cin>>n>>k>>x;
		
		// if((ll)n/2*(n+1) >= x && (ll)k/2*(k+1) <= x) cout<<"YES\n";
		if(x >= k*(k+1)/2 && x <= (k*(2*n-k+1)/2)) cout<<"YES\n";
		else cout<<"NO\n";
	}
}