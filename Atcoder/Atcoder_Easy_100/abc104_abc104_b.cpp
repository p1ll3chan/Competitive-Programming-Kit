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
#define YES cout << "AC" << endl
#define NO cout << "WA" << endl
#define YESNO(x) cout << ((x) ? "YES" : "NO") << endl
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

void solve() {
    string s;cin>>s;
    int n=s.size();
    bool ok=true;
    if(s[0]!='A'){
        NO;
       return;
    }
    int cnt_C=0;
    int c_loc=-1;
    for (int i = 2; i <= n-2; i++)
    {
        if(s[i]=='C'){
            cnt_C++;
            c_loc=i;
        }
    }
    if(cnt_C!=1){
       NO;
       return;
    }
    
    for (int i = 1; i < n; i++)
    {
        if(i==c_loc) continue;
        if(!islower(s[i])){
            NO;
            return;
        }
    }
    

    
    YES;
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