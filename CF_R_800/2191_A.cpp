// Problem: A. Array Coloring
// Contest: Codeforces - Codeforces Round 1073 (Div. 2)
// URL: https://codeforces.com/contest/2191/problem/A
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
		vector<int> v(n);
		
		for(auto &it : v) cin>>it;
		
		bool f = 1;
		for(int i = 0 ; i < n-1 ; i++){
			if(v[i]%2 == v[i+1]%2){
				f = 0;
				break;
			}
		}
		
		f ? cout<<"YES\n" : cout<<"NO\n";
	}
}