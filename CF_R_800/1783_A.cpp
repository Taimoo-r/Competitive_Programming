// Problem: A. Make it Beautiful
// Contest: Codeforces - Educational Codeforces Round 141 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/1783/A
// Memory Limit: 512 MB
// Time Limit: 3000 ms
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
		set<int> st;
		for(auto &it : v) st.insert(it);
		if(st.size()==1) cout<<"NO";
		else {	
			cout<<"YES\n";
			sort(v.begin(), v.end(), [](int a, int b){
				return a>b;
			});
			if(v[0]==v[1]) swap(v[0], v[n-1]);
			for(auto &it : v){
					cout<<it<<" ";	
			} 
		}
		cout<<"\n";
	}
}