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
//vi final(1e6+1, 0);
vi fc(int n) {
    vi factor;
    int v=n;
    for(int i=2; i*i<=n; i++) {
        if (n%i==0) {
            factor.pb(i);
            while (n%i==0) n/=i;
        }
    }
    if (n>1) factor.pb(n);
    return factor;
}

#define fastnuces ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);int t = 1;
void solve () {
    int n, m;
    cin >> n >> m;
    vector<bool> a(n, false);
    // unordered_set<int>s;
    // bool is=false;
    //int tt=0;
    vi factors(n+1, 0);
    while(m--) {
        //tt++;
        char c;
        cin >> c;
        int i;
        cin >> i;
        
        if (c=='+') {
            if (a[i-1]) {
                cout << "Already on\n";
                continue;
            }
            else {
                vi f=fc(i);
                bool flag=false;
                for(auto x: f) {
                    if (factors[x]!=0) {
                        cout << "Conflict with " << factors[x] << "\n";
                        flag=true;
                        break;
                    }
                }
                if (flag) continue;
                cout << "Success\n";
                a[i-1]=true;
                for(auto x: f) {
                    factors[x]=i;
                }
            }
        }
        else {
            if (!a[i-1]) {
                cout << "Already off\n";
            }
            else {
                cout << "Success\n";
                a[i-1]=false;
                vi f=fc(i);
                for(auto x: f) {
                    factors[x]=0;
                }
            }
        }
    }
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