// Problem: A. Two Permutations
// Contest: Codeforces - Pinely Round 1 (Div. 1 + Div. 2)
// URL: https://codeforces.com/problemset/problem/1761/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<iostream>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n, a, b;
		cin>>n>>a>>b;
		
		if(a+b <= n-2 || (a == n && b == n)) cout<<"Yes\n";
		else cout<<"No\n";
	}
}