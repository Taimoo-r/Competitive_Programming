// Problem: A. Forked!
// Contest: Codeforces - Codeforces Round 914 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1904/A
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int a, b;
		cin>>a>>b;
		
		int kx, ky;
		cin>>kx>>ky;
		int qx, qy;
		cin>>qx>>qy;
		
		vector<pair<int, int>> moves = {
			{a, b}, {a, -b}, {-a, b}, {-a, -b},
			{b, a}, {b, -a}, {-b, a}, {-b, -a} 
		};
		
		set<pair<int, int>> k;
		for(auto &[a, b] : moves){
			k.insert({kx+a, ky+b});
		}
		int cnt = 0;
		for(auto [a, b] : moves) {
            if(k.count({qx + a, qy +b})){
                cnt++;
                k.erase({qx+a, qy+b});
            }
        }
		
		cout<<cnt<<"\n";
		
	}
}