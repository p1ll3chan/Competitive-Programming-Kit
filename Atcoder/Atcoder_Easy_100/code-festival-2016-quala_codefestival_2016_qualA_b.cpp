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

// vector<unordered_set<int>> adj(n+1);

// for each edge u → v:
//     adj[u].insert(v);

// int cnt = 0;
// for u = 1..n:
//     for v in adj[u]:
//         if (u < v && adj[v].count(u))
//             cnt++;

void solve(){
    int n;cin>>n;
    vi v(n);
    readVec(v,n);
    vi u(n);
    for (int i = 0; i < n; i++) u[i]=i+1;
    
    
    vector<unordered_set<int>>adj(n+1);

    for (int i = 0; i < n; i++)
    {
        adj[v[i]].insert(u[i]);
    }
    int cnt=0;

    for (int i = 0; i < u.size(); i++)
    {
        for (auto v:adj[i])
        {
            if(i<v && adj[v].count(i)){
                cnt++;
            }
        }
        
    }
    
    cout<<cnt<<endl;
    

}

void solve_1() {
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    vi v1(n);
    for (int i = 0; i < n; i++)
    {
        v1[i]=i+1;
    }
    
    set<pair<int,int>> save;
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        if(save.count({v1[i],v[i]})){
            cnt++;
        }
        save.insert({v[i],v1[i]});
    }
    cout<<cnt<<endl;
    // Your logic here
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