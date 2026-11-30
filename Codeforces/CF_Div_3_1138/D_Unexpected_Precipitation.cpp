#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize("Ofast")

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

/*
----
Problem:

My Intuition:

Approach 1:

Why Failed:

Approach 2:

Example Process:

Final Learning:

------
*/

void solve1() {
    int n;
    cin >> n;
    vi a(n),b(n);
    readVec(a,n);
    readVec(b,n);
    vii dp(n+1,vi (2,0));
    for (int i = n-1; i >= 0; i--)
    {
        int diff=a[i]-b[i];

        dp[i][0] = max(diff+dp[i+1][0],dp[i+1][1]);

        dp[i][1] = min(dp[i+1][0],diff+dp[i+1][1]);
    }
    int ans=dp[0][0];

    if (ans > 0)
        cout << "Sunny\n";
    else if (ans < 0)
        cout << "Aubrey\n";
    else
        cout << "Draw\n";
}

void solve(){
    int n;
    cin >> n;
    vi a(n),b(n);
    readVec(a,n);
    readVec(b,n);
    int val=0;
    for (int i = n-1; i >= 0; i--)
    {
        int delta=a[i]-b[i];
        val=max(delta+val,-val);
    }
    if (val > 0)
        cout << "Sunny\n";
    else if (val < 0)
        cout << "Aubrey\n";
    else
        cout << "Draw\n";
}

void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

int32_t main() {
    fastio();
    test();
    //solve();
    return 0;
}