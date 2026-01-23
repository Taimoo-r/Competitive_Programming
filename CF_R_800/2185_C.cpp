// Problem: C. Shifted MEX
// Contest: Codeforces - Codeforces Round 1074 (Div. 4)
// URL: https://codeforces.com/contest/2185/problem/C
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<long long> v(n);
        for(auto &it : v) cin>>it;

        sort(v.begin(), v.end());
        unordered_set<int> st;

        int maxi = 0;
        int cur = 0;
        for(int i = 0; i < n; i++) {
            if (i >0 && v[i]==v[i-1]) continue;
            if(i>0 && v[i]==v[i-1]+1) cur++;
            else cur = 1;
            maxi =max(maxi, cur);
        }

        cout<<maxi<<"\n";
    }
}
