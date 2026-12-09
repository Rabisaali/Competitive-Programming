#include <bits/stdc++.h>
#define nl endl;
using namespace std;

#define int long long
#define ll long long
#define ld long double
#define pii pair<int,int>

ll modexp(ll a, ll b, ll m) { ll res = 1; a %= m; while (b > 0) { if (b & 1) res = (res * a) % m; a = (a * a) % m; b >>= 1; } return res; }
#define fastnuces ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);int t = 1;
void solve () {
    int a, b;
    cin >> a >> b;
    cout << modexp(a, b, 10) << "\n";
}
signed main () {
    fastnuces;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}