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
    int n, m;
    cin >> n >> m;
    vi a(n+1), b(m+1);
    vi pos(n+1);
    f(i, 1, n+1) {
        cin >> a[i];
        pos[a[i]]=i;
    }
    f(i, 1, m+1) cin >> b[i];
    int ans=0;
    //auto lat=a.begin();
    int latest=-1;
    f(i, 1, m+1) {
        //auto temp=find(all(a), b[i]);
        // if (temp<=lat) {
        //     ans++;
        // }
        // else {
        //     ans+=(2*(temp-a.begin()-(i))+1);
        //     lat=temp;
        // }
        int temp=pos[b[i]];
        if(temp<=latest) ans++;
        else {
            ans+=(2*(temp-i)+1);
            latest=temp;
        }

    }
    cout << ans << "\n";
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