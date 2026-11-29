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

vi a;
vi ans;
vii adj;
set<int> s;
int cnt=0;

void dfs(int node,int parent){
    int dup=0;
    if(s.find(a[node])!=s.end()){
        dup++;
    }else{
        s.insert(a[node]);
    }

    cnt+=dup;

    if(cnt > 0){
        ans[node]=1;
    }else{
        ans[node]=0;
    }
    
    for(auto next:adj[node]){
        if(next==parent) continue;
        dfs(next,node);
    }

    cnt-=dup;

    if(dup==0){
        s.erase(a[node]);
    }
}

void solve() {
    int n;
    cin >> n;
    a.resize(n);
    for (int i = 0; i < n; i++) cin>>a[i];
    adj.resize(n);

    for (int i = 1; i < n; i++)
    {
        int u,v;cin>>u>>v;
        u--,v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    ans.resize(n);
    dfs(0,-1);

    for (int i = 0; i < n; i++)
    {
        if(ans[i]) YES;
        else NO;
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