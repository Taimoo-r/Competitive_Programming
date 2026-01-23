// Problem: B. Chemistry
// Contest: Codeforces - Codeforces Round 905 (Div. 3)
// URL: https://codeforces.com/problemset/problem/1883/B
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		string s;
		cin>>s;
		
		vector<int> v(26);
		for(auto &c : s) v[c-'a']++;
		
		int o = 0;
		for(auto &it : v){
			if(it&1) o++;
		}
		
		if(k >= o- 1) cout<<"YES\n";
		else cout<<"NO\n"; 
	}
}