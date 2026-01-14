// Problem: C. Prepend and Append
// Contest: Codeforces - Codeforces Round 849 (Div. 4)
// URL: https://codeforces.com/problemset/problem/1791/C
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<iostream>
#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		vector<int> v(n);
		for(auto &it : v) cin>>it;
		
		// sort(v.begin(), v.end());
		bool f = 0;
		for(int i = 0 ; i < n; i++){
			for(int j = i+1 ; j < n ; j++){
				if(__gcd(v[i], v[j]) <= 2){
					cout<<"Yes";
					f = 1;
					break;
				}
			}
			if(f) break;
		}
		if(!f) cout<<"No";
		cout<<endl;
	}
}