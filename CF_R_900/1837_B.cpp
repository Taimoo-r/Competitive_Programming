// Problem: B. Comparison String
// Contest: Codeforces - Educational Codeforces Round 149 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/1837/B
// Memory Limit: 512 MB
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
		int n;
		cin>>n;
		string s;
		cin>>s;
		int maxi = 0;
		int o = 1;
		char last = s[0];
		for(int i = 1 ; i < n ; i++){
			if(s[i]==last){
				o++;
			}
			else {
				maxi = max(maxi, o+1);
				o = 1;
				last = s[i];
			}
		}
		maxi = max(maxi, o+1);
		cout<<maxi<<endl;
	}
}