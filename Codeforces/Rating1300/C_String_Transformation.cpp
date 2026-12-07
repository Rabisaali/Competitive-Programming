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
    auto a=s.find('a');
    if (a == string::npos || s.size() - a < 26) {
        cout << "-1\n";
        return;
    }
    vc st;
    //if (a != string::npos) {
        f(i, 0, a) st.pb(s[i]);
        char c='a';
        bool flag=false;
        int idx=-1;
        f(i, a, s.size()) {
            if (c=='z' && s[i]<=c) {
                st.pb('z');
                idx=i+1;
                flag=true;
                break;
            }
            else if (s[i]<=c) {
                st.pb(c);
                c++;
            }
            else st.pb(s[i]);
        }
        if (!flag) {
            cout << "-1\n";
            return;
        }
        else if (idx!=-1) {
            f(i, idx, s.size()) st.pb(s[i]);
        }

        f(i, 0, st.size()) cout << st[i];
        cout << "\n";
    //}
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