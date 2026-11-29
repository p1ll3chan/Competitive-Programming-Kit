#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define vi vector<int>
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

void solve() {
    int n;cin>>n;
    vi A(n+1),pos(n+1);
    for (int i = 1; i <= n; i++)
    {
        cin>>A[i];
        pos[A[i]]=i;
    }
    vector<pii> ops;
    for (int i = 1; i <= n; i++)
    {
        if(A[i]==i) continue;
        int j=pos[i];
        ops.pb({i,j});
        swap(A[i],A[j]);
        pos[A[j]]=j;  
        pos[A[i]]=i;
              
    }
    cout<<ops.size()<<endl;
    for(auto &i:ops){
        cout<<i.first<<" "<<i.second<<endl;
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