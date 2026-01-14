// Problem: M. Minimum LCM
// Contest: Codeforces - 2022-2023 ICPC, NERC, Southern and Volga Russian Regional Contest (Online Mirror, ICPC Rules, Preferably Teams)
// URL: https://codeforces.com/problemset/problem/1765/M
// Memory Limit: 512 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#include<numeric>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		
		vector<int> v(n/2);
		for(int i = 0 ; i < n/2 ; i++) v[i] = i+1;
		// for(auto &it : v) cout<<it<<" ";
		// cout<<endl;
		
		
		int mini = INT_MAX;
		pair<int, int> p;
		
		int k;
		k = n%2!=0 ? n/2+1 : n/2;
		for(int i = n/2-1 ; i >= 0 ; i--){
			int l = std::lcm(v[i], k);
			// cout<<"lcm : "<<l<<"  "<<v[i]<<" "<<k<<endl;
			// cout<<"lcm : "<<l<<endl;
			if(mini > l){
				mini = l;
				p = {v[i], k};
			}
			k++;
		}
		cout<<p.first<<" "<<p.second<<"\n";
	}
}