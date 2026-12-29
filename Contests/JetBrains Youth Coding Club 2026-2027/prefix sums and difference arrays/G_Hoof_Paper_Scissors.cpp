//Bismillah
#include <bits/stdc++.h>
#define nl endl;
using namespace std;

#define YN(condition) cout<<(condition?"YES":"NO")
#define yn(condition) cout<<(condition?"Yes":"No")

#define int long long
#define ll long long
#define ld long double
#define pii pair<int,int>

#define vi vector<int>
#define vc vector<char>
#define vs vector<string>
#define vpi vector<pair<int,int>>
#define vvi vector<vector<int>>
#define mp map<char, int>
#define uset unordered_set<int>
#define ump unordered_map<int,int>

#define f(i,s,e) for(int i=s;i<e;i++)
#define fn(i,s,e) for(int i=s;i>=e;i--)
#define printv(vec) for(auto &value: vec) cout<<value<<" ";
#define inputv(vec) for(auto &value: vec) cin>>value;

#define pb push_back
#define pp pop_back
#define eb emplace_back
#define all(s) s.begin(), s.end()
#define sa(vec) sort(vec.begin(), vec.end())
#define sr(vec) sort(vec.begin(), vec.end(), greater<int>())

bool prime(ll a) { if (a == 1) return 0; for (int i = 2; i <= round(sqrt(a)); ++i) if (a % i == 0) return 0; return 1; }
ll modexp(ll a, ll b, ll m) { ll res = 1; a %= m; while (b > 0) { if (b & 1) res = (res * a) % m; a = (a * a) % m; b >>= 1; } return res; }
#define fastnuces ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);int t = 1;
void solve () {
    int n;
    cin >> n; 
    vc s(n);
    f(i, 0, n) {
        char c;
        cin >> c;
        if (c=='P') s[i]='S';
        else if (c=='S') s[i]='H';
        else s[i]='P';
    }
    vi pres(n), preh(n), prep(n);
    f(i, 0, n) {
        if (!i) {
            if (s[i]=='P') prep[0]=1;
            else if (s[i]=='H') preh[0]=1;
            else pres[0]=1;
        }
        else {
            prep[i]=prep[i-1]+(s[i]=='P');
            pres[i]=pres[i-1]+(s[i]=='S');
            preh[i]=preh[i-1]+(s[i]=='H');
        }
    }
    int mx=0;
    f(i, 0, n) {
        mx = max({mx, pres[n-1]-pres[i]+preh[i], preh[n-1]-preh[i]+pres[i], pres[n-1]-pres[i]+prep[i], preh[n-1]-preh[i]+prep[i], prep[n-1]-prep[i]+preh[i], prep[n-1]-prep[i]+pres[i]});
    }
    cout << mx << "\n";

}
signed main () {
    fastnuces;
    //freopen(".in", "r", stdin);
    //freopen(".out", "w", stdout);
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}