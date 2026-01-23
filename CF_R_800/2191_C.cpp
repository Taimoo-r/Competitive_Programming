// Problem: C. Sorting Game
// Contest: Codeforces - Codeforces Round 1073 (Div. 2)
// URL: https://codeforces.com/contest/2191/problem/C
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string ss = s;
        sort(ss.begin(), ss.end());
        if(s == ss) {
            cout<<"Bob\n";
            continue;
        }
        vector<int> v;
        for(int i = 0; i< n;i++){
            if(s[i]!=ss[i])
            	v.push_back(i+1);
        }
        cout<<"Alice\n";
        cout<<v.size()<<"\n";
        int k = v.size();
        for(int i = 0;i<k; i++){
            cout<<v[i]<<" ";
        }
        cout<<"\n";
    }
}
