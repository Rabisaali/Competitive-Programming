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
    int n;
    cin >> n;
    vpi a(n);
    //a[0]={0, 0};
    f(i, 0, n) {
        cin >> a[i].first >> a[i].second;
    }
    if (n==1) {
        cout << min(a[0].first, a[0].second)+1 << "\n";
        return;
    }
    // int mx=min(a[0].first, a[0].second);
    // int ans=mx+1;
    // f(i, 1, n) {
    //     int v=(min(a[i].first, a[i].second)-max(a[i-1].first, a[i-1].second));
    //     //ans+=(v>0? v: 0);
    //     if (v==0) v=1;
    //     else if (v<0) v=0;
    //     ans+=v; 
    // }
    // set<int>s;
    // int prmin=0;
    // //int mx=0;
    // s.insert(0);
    // int ans=min(a[0].first, a[0].second);
    // //f(i, prmin, min(a[0].first, a[0].second)+1) s.insert(i);
    // prmin=max(a[0].first, a[0].second);
    // f(i, 1, n) {
    //     int mx=min(a[i].first, a[i].second);
    //     if (prmin==mx && i==1) continue;
    //     f(j, prmin, mx+1) s.insert(j);
    //     prmin=max(a[i].first, a[i].second);
    // }
    // cout << s.size()+ans << "\n";


    int ans=0;
    int premin=0;
    int pre=-1;
    f(i, 0, n) {
        int curr=min(a[i].first, a[i].second);
        if (curr >= premin) {
            ans+=curr-premin+1;
            if(premin==pre) ans--;
        }
        pre=curr;
        
        //else if (curr==premin && i==0) ans+=1; 
        premin=max(a[i].first, a[i].second);
        //if (curr==premin) ans--;
    }
    cout << ans << "\n";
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