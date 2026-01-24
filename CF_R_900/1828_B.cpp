// Problem: B. Permutation Swap
// Contest: Codeforces - Codeforces Round 873 (Div. 2)
// URL: https://codeforces.com/problemset/problem/1828/B
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void s(){
    int n;        
    cin>>n;
    vector<ll> v(n);
    
    for(auto &it : v) cin>>it;
    ll mini = 0;
    for(ll i = 0 ; i < n ; i++){
    	ll d = v[i];
    	if(i+1 == v[i]) continue;
    	// cout<<"app: "<<abs(d-(i+1))<<endl;
    	mini = __gcd(abs(d-(i+1)), mini);
    }
    cout<<mini<<endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--) s();
}
