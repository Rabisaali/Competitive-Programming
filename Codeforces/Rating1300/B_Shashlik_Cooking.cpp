//Bismillah
#include <bits/stdc++.h>
#define nl endl;
using namespace std;

#define YN(condition) cout<<(condition?"YES":"NO")
#define yn(condition) cout<<(condition?"Yes":"No")

//#define int long long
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
    int n, k;
    cin >> n >> k;
    if(n<=k) {
        cout << "1\n1";
        return;
    }
    int one=k*2+1;
    if(n%one==0) {
        //vi t;
        cout << n/one << "\n";
        int temp=k+1;
        //t.pb(temp);
        while(temp<=n) {
            cout << temp << " ";
            temp+=(2*k)+1;
            //t.pb(temp);
        }
        //cout << t.size() << "\n";
        //printv(t);
    }
    else {
        cout << (n/one)+1 << "\n";
        int temp=1;
        vi t;
        t.pb(temp);
        while(temp<=n) {
            temp+=(2*k)+1;
            if(temp<=n) t.pb(temp);
        }
        if(temp-n>0 && temp-t.back()>k) {
            //ummm?!
            int d=(n-t.back())%k;
            f(i, 0, t.size()) {
                cout << t[i]+d << " ";
            }
        }
        else printv(t);
    }
}
// 4 2
// 1 2 3 4

// 15 4
// 1 2 3 4 5 6 7 8 9 10 11 12 13 14 15
//15/9+1=2
int main () {
    fastnuces;
    //freopen(".in", "r", stdin);
    //freopen(".out", "w", stdout);
    //cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}