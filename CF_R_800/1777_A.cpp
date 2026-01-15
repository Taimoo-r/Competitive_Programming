// Problem: A. Everybody Likes Good Arrays!
// Contest: Codeforces - Codeforces Round 845 (Div. 2) and ByteRace 2023
// URL: https://codeforces.com/problemset/problem/1777/A
// Memory Limit: 256 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

// #include<bits/stdc++.h>
// #define ll long long
// using namespace std;
// int main(){
	// int t;
	// cin>>t;
	// while(t--){
		// int n;
		// cin>>n;
		// vector<ll> v(n);
		// int e = 0, o = 0;
		// int res = 0;
		// for(auto &it : v){
			// cin>>it;
			// bool odd = it&1;
			// // odd? cout<<"YES" : cout<<"NO";
			// if(odd){
				// o++;
				// if(e > 0) res+=e-1;
				// e = 0;
			// } else {
				// e++;
				// if(o > 0) res+=o-1;
				// o = 0;
			// }
		// }
		// if(e > 0) res+=e-1;
		// if(o > 0) res+=o-1;
		// if(n < 2) cout<<0<<endl;
		// else cout<<res<<"\n";
	// }
// }

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        vector<long long> a(n);
        for(auto &x : a) cin >> x;

        int res = 0, len = 1;
        for(int i=1; i<n; i++) {
            if( (a[i]&1) == (a[i-1]&1) ) len++;
            else { res += len-1; len = 1; }
        }
        res += len-1; // last segment
        cout << res << "\n";
    }
}
