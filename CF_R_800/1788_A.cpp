// Problem: A. One and Two
// Contest: Codeforces - Codeforces Round 851 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1788/A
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
		int twos = 0;
		for(auto &it : v){
			cin>>it;
			if(it == 2) twos++;
		}
	
		if(twos&1) cout<<-1;
		else {
			int enc = 0;
			int req = twos/2;
			int i = 0;
			for(; i < n ; i++){
				if(v[i]==2) enc++;
				if(req==enc) break;
			}
			cout<<i+1;
		}
		
		cout<<"\n";
		
		 
	}
}