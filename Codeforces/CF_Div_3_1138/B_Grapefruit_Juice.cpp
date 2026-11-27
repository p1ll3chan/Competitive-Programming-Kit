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

void solve() {
    int N,K,P;cin>>N>>K>>P;
    vi v(N);
    readVec(v,N);
    sort(all(v));

    int cur = 0;
    for (int x : v) cur += x;
    int best = cur;

    for (int g = 0; (g+1)*K <= N; g++)
    {
        int GN=0;
        for (int i = g*K; i < (g+1)*K; i++)
        {
            GN+=v[i];
        }
        cur+=P-GN;
        best = max(best,cur);
    }
    cout<<best<<endl;
    
    // int ans1=P;
    // for (int i = K+1; i < N; i++)
    // {
    //     ans1+=v[i];
    // }
    // int ans2=0;
    // if(N%K==0){
    //     ans2=K*P;
    // }
    // cout<<max(ans1,ans2)<<endl;
    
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