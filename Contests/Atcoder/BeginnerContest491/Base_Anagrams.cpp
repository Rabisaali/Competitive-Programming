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
#define mp map<int,int>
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
    string s;
    cin >> s;
    int b;
    cin >> b;
    set<string>a;
    sa(s);
    string st = s;
    do {
        a.insert(s);
    } while (next_permutation(all(s)));
    int n=s.length();
    set<int>f;
    for(auto x: a) {
        if (x[0]=='0') continue;
        int ans=0;
        int j=n-1;
        for(int i=0; i<n; i++) {
            ans+=(x[j]-'0')*pow(b, i);
            j--;
        }
        int ans2=ans;
        string ss;
        while(ans2>0) {
            ss.pb('0'+(ans2%b));
            ans2/=b;
        } 
        sa(ss);
        string ss2=to_string(ans);
        sa(ss2);
        if(ss==st && ss2==st) f.insert(ans);
        
    }
    //sa(f);
    for(auto x: f) cout << x << "\n";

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