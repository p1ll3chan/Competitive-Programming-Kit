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
#define YES cout << "Yes" << endl
#define NO cout << "No" << endl
#define YESNO(x) cout << ((x) ? "YES" : "NO") << endl
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
//#define printMatrix(mat) for (auto row : mat) for(auto i : row) cout<<i; cout<<endl;
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

void solve() {
    int n;
    cin >> n;
    vii v(2,vi(n));
    readMatrix(v,2,n);
    vii dp(2,vi(n,0));

    dp[0][0]=v[0][0];

    for (int j = 1; j < n; j++)
    {
        dp[0][j]=dp[0][j-1]+v[0][j];
    }

    for (int i = 1; i < 2; i++)
    {
        dp[i][0]=dp[i-1][0]+v[i][0];
    }

    for (int i = 1; i < 2; i++)
    {
        for (int j = 1; j < n; j++)
        {
            dp[i][j]=v[i][j]+max(dp[i][j-1],dp[i-1][j]);
        }
        
    }
    
    cout<<dp[1][n-1]<<endl;
    
    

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