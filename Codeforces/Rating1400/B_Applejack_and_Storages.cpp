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
    ump m;
    int four=0, two=0;
    f(i, 0, n) {
        int x;
        cin >> x;
        int v=m[x]++;
        //removing the previous four and two count---and adding the new one 
        four+=((v+1)/4)-(v/4);
        two+=((v+1)/2)-(v/2);
    }
    int q;
    cin >> q;
    while(q--) {
        char c;
        cin >> c;
        int y;
        cin >> y;
        int v=0;
        if (c=='-') {
            v=m[y]--;
            //doing the same thing over here
            //remove the first value---then update it with the new val
            four-=(v/4)-((v-1)/4); //-ve -ve would be +ve
            two-=(v/2)-((v-1)/2);
        }
        else {
            v=m[y]++;
            //doing the same thing over here (just for the +ve case)
            four+=((v+1)/4)-(v/4);
            two+=((v+1)/2)-(v/2);
        }
        

        // bool two1=false, two2=false, four=false;
        // for(auto v: m) {
        //     //cout << v.first << " " << v.second << "\n";
        //     if (v.second>=4 && !four) {
        //         four=true;
        //         if (v.second>=6) {
        //             if(!two1) two1=true;
        //             else two2=true;
        //         }
        //         if (v.second>=8) {
        //             two1=true;
        //             two2=true;
        //         }
        //     }
        //     else if (v.second>=2 && !two1) {
        //         two1=true;
        //         if (v.second>=4) two2=true;
        //     }
        //     else if (v.second>=2 && !two2) {
        //         two2=true;
        //     }

        //     if (four && two1 && two2) break;
        // if (four && two1 && two2) cout << "YES\n";
        // else cout << "NO\n";

        if (four>=1 && two>=4) cout << "YES\n";
        else cout << "NO\n";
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