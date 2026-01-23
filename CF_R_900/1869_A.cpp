// Problem: A. Make It Zero
// Contest: Codeforces - Codeforces Round 896 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1869/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		
		vector<int> v(n);
		for(auto &it : v) cin>>it;
		
		if(n%2==0){
			cout<<2<<"\n1 "<<n<<"\n1 "<<n<<endl;
		} else {
			cout<<4<<endl;
			cout<<1<<" "<<n-1<<endl;
			cout<<1<<" "<<n-1<<endl;
			cout<<n-1<<" "<<n<<endl;
			cout<<n-1<<" "<<n<<endl;
		}
	}
}