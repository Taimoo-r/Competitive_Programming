// Problem: D. OutOfMemoryError
// Contest: Codeforces - Codeforces Round 1074 (Div. 4)
// URL: https://codeforces.com/contest/2185/problem/D
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int t;
    cin >> t;
    while(t--){
        int n, m;
        ll h;
        cin>>n>>m>>h;

        vector<ll> v(n), vv(n);
        for(int i = 0; i<n; i++){
            cin>>v[i];
            vv[i]=v[i];
        }

        while(m--){
            ll b, c;
            cin>>b>>c;
            b--;
            if (vv[b]+c>h) vv= v;
            else vv[b]+=c; 
        }
        for(auto x : vv) cout<<x<<" ";
        
        cout<<"\n";
    }
}
