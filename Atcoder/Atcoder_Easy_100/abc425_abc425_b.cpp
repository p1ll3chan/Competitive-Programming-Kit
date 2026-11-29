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

void solve() {
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    // Your logic here
    vi used(n+1,0);
    for (int i = 0; i < n; i++)
    {
        if(v[i]!=-1){
            if(used[v[i]]){
                NO;
                return;
            }
            used[v[i]]=1;
        }
    }
    vi miss;
    for(int i=1;i<=n;i++){
        if(!used[i]) miss.pb(i);
    }
    int i=0;
    vi ans(n);
    for(int j=0;j<n;j++){
        if(v[j]==-1){
            ans[j]=miss[i++];
        }else{
            ans[j]=v[j];
        }
    }
    YES;
    printVec(ans);
    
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