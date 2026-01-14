// Problem: C. Prepend and Append
// Contest: Codeforces - Codeforces Round 849 (Div. 4)
// URL: https://codeforces.com/problemset/problem/1791/C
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
		int n;
		cin>>n;
		string s;
		cin>>s;
		int k = s.size();
		
		int l = 0, r = k-1;
		
		while(l < r){
			if(s[l]==s[r])
				break;
			l++; r--;
		}
		cout<<n-(l*2)<<endl;
	}
}