// Problem: B. Prefix Max
// Contest: Codeforces - Codeforces Round 1074 (Div. 4)
// URL: https://codeforces.com/contest/2185/problem/B
// Memory Limit: 256 MB
// Time Limit: 1500 ms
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
		int maxi = 0;
		for(auto &it :v){
			cin>>it;
			maxi = max(maxi, it);
		}
		cout<<maxi*n<<"\n";
		
	}
}