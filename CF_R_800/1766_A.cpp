// Problem: A. Extremely Round
// Contest: Codeforces - Educational Codeforces Round 139 (Rated for Div. 2)
// URL: https://codeforces.com/problemset/problem/1766/A
// Memory Limit: 512 MB
// Time Limit: 3000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        string s = to_string(n);
        int len = s.size();

        // Count all numbers with fewer digits than n
        int ans = (len - 1) * 9;

        // Count numbers in the highest digit block ≤ n
        ans += (s[0] - '0');

        cout << ans << "\n";
    }
}
