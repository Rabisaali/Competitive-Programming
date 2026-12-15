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
    int n, x;
    cin >> n >> x;
    vi a(n);
    // vi fe(n);
    f(i, 0, n) {
        cin >> a[i];
        // if (i==0) fe[0]=max(a[0], x);
        // else {
        //     fe[i]=max(fe[i-1], a[i]);
        // }
    }
    if (n==1) {
        cout << 2*max(x, a[0]) << "\n";
        return;
    } 
    // vi b(n+1);
    // b[0]=max(x, a[0]);
    // f(i, 1, n+1) {
    //     b[i]=b[i-1]+fe[i-1];
    //     cout << b[i] << " ";
    // }
    //vi final(n);
    
    f(i, 1, n+1) {
        int ans=0;
        f(j, 0, i+1) {
            int cur=0, pre=0;
            f(k, 0, j) {
                cur=max(cur, a[k]);
                pre+=cur;
            }
            pre+=max(x, cur);
            cur=max(cur, x);
            f(k, j, i) {
                cur=max(cur, a[k]);
                pre+=cur;
            }
            ans=max(ans, pre);
        }
        cout << ans << " ";
    }

    cout << "\n";
}
signed main () {
    fastnuces;
    //freopen(".in", "r", stdin);
    //freopen(".out", "w", stdout);
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}