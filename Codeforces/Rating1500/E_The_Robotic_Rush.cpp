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
    int n, m, k;
    cin >> n >> m >> k;
    vi a(n), b(m);
    ump mm;
    inputv(a);
    f(i, 0, m) {
        cin >> b[i];
        //mm[b[i]]=true;
    }
    //sa(a);
    sa(b);
    
    // f(i, 0, n) {
    //     auto x=upper_bound(all(b), a[i]);
    //     if (x!=b.begin()) {
    //         mm[a[i]-*(x-1)]=true;
    //     }
    //     mm[*x-a[i]]=true;
    // }
    // for(auto x: mm) {
    //     cout << x.first << " " << x.second << " | ";
    // }
    // cout << "\n";
    //int count=n;
    int v=0;
    f(i, 0, k) {
        //int v=0;
        char c;
        cin >> c;
        if (c=='L') v+=-1;
        else v+=1;
        if(!mm.count(v)) mm[v]=i+1;
        // int j=0;
        // f(i, 0, n) {
        //     //if(a[i]==-1) continue;
        //     if(mm[a[i]+v]) {
        //         //a[i]=-1;
        //         count--;
        //     }
        //     else a[j++]=a[i];
        // }
        // n=j;
        // cout << count << " ";
    }
    vi aa;
    f(i, 0, n) {
        auto x=lower_bound(all(b), a[i]);
        int v1=1e10, v2=1e10;
        if (x!=b.begin()) {
            if (mm.count(*(x-1)-a[i])) v1=(mm.at(*(x-1)-a[i]));
        }
        if (x!=b.end() && mm.count(*x-a[i])) v2=(mm.at(*x-a[i]));
        if (v1==v2 && v2==1e10) continue;
        aa.pb(min(v1, v2));
    }
    sa(aa);
    int count=n;
    int j=0;
    // printv(aa);
    // cout << nl
    f(i, 1, k+1) {
        while(j<aa.size() && aa[j]==i) {
            j++;
            count--;
        }
        cout << count << " ";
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