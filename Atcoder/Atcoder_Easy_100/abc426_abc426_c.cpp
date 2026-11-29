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
    int n,m;cin>>n>>m;
    vi v;
    for (int i = 0; i < m; i++)
    {
        v.pb(i+1);
    }
    //printVec(v);
    for (int i = 0; i < n; i++)
    {
        int cnt=0;
        int x,y;cin>>x>>y;
        while(m--){
        if(v[i]<=x){
            cnt++;
            v.insert(v.begin()+i+1,y);
        }
        
        }
        cout<<cnt<<endl;
    }
    
}

void solve1() {
    int n, m;
    cin >> n >> m;
    //vi v;
    // for (int i = 0; i < n; i++)
    // {
    //     v.pb(i+1);
    // }
    vector<int> v(n+1,1);

    int o=1;
    for (int i = 0; i < m; i++) {
        int x, y;
        cin >> x >> y;
        int cnt = 0;
        while(o<=x){
            cnt+=v[o];
            v[y]+=v[o];
            o++;
        }
        cout << cnt << endl;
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
    solve1();
    return 0;
}