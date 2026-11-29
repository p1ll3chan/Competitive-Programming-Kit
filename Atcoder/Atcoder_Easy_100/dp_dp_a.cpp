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
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

void solve_1() {
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    vector<int> dp(n+1,0);

    dp[0]=v[0];
    dp[1]=v[1];

    vi a(n+1,0);
    vi b(n+1,0);
    for (int i = 2; i < n-1; i++)
    {
        a[i]=(v[i]-v[i+1]);
    }

    for (int i = 2; i < n-2; i++)
    {
        b[i]=(v[i]-v[i+2]);
    }

    for (int i = 2; i < n-2; i++)
    {
        dp[i]=min(b[i],min(a[i],a[i-1]));
    }
    

    printVec(dp);
    
    
    // Your logic here
}

void solve() {
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    vector<int> dp(n,0);

    dp[0]=0;
    dp[1]=abs(v[1]-v[0]);
    for (int i = 2; i < n; i++)
    {
        dp[i]=min(dp[i-1]+abs(v[i]-v[i-1]),dp[i-2]+abs(v[i]-v[i-2]));
    }
    //printVec(dp);
    //printVec(v);
    cout<<dp[n-1]<<endl;
    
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