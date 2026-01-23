// Problem: B. Longest Divisors Interval
// Contest: Codeforces - Codeforces Round 889 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1855/B
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	ll t;
	cin>>t;
	while(t--){
		ll n;
		cin>>n;
		int i = 1;
		while(n%i==0){
			i++;
		}
		cout<<i-1<<endl;
	}
}