#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define endl "\n"
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define vi vector<int>
#define rall(c) c.rbegin(),c.rend()
#define vii vector<vector<int>>
#define pii pair<int, int>
#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define YES cout << "YES" << endl
#define NO cout << "NO" << endl
#define YESNO(x) cout << ((x) ? "YES" : "NO") << endl
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

// void solve_1() {
//     int s;cin>>s;
//     vi v;
//     v.pb(s);
//     int x=s;
//     if(x==1 || x==2){
//         cout<<4<<endl;
//         return;
//     }
//     for (int i = 0; i < 1e6+1; i++)
//     {
//         int ans;
//         if(x%2==0){
//              ans=x/2;
//         }else{
//              ans=3*x+1;
//         }
//         v.pb(ans);
//         x=ans;
//         if(v[i]==1){
//             break;
//         }
//     }
//     cout<<v.size()<<endl;
// }

void solve(){
    int s;cin>>s;
    set<int> v;
    int x=s;
    v.insert(s);
    for (int i = 0; i < 1e6+1; i++)
    {
        int ans;
        if(x%2==0){
             ans=x/2;
        }else{
             ans=3*x+1;
        }
        if(v.count(ans)){
            cout<<i+2<<endl;
            return;
        }
        v.insert(ans);
        x=ans;

        
    }
}

void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

int32_t main() {
    fastio();
    // test();
    solve();
    return 0;
}