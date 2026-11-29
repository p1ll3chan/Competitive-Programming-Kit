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
    vi v(4,0);
    v={2,3,3,4};
    int cnt=0;
    for (int i = 1; i <= m; i++)
    {
        int x,y;cin>>x>>y;
        
        for (int i = 0; i < 4; i++)
        {
            if(v[0]!=x+y-1 && v[1]!=x+1+y-1 && v[2]!=x+y+1-1 && v[3]!=x+1+y+1-1) cnt++;
            v.pb(x+y);
            v.pb(x+1+y);
            v.pb(x+y+1);
            v.pb(x+1+y+1);
        }
    }
    printVec(v);
    cout<<cnt<<endl;
}

using P=pair<int,int>;

void solve_1(){
    int n,m;cin>>n>>m;
    set<P> st;
    int ans=0;
    for (int i = 0; i < m; i++)
    {
        int a,b;cin>>a>>b;
        if(st.count(P(a,b))) continue;
        
        for (int x = 0; x < 3; x++)
        {
            for (int j = 0; j < 3; j++)
            {
                st.emplace(P(a+x-1,b+j-1));
            } 
        }
        ans++;
    }
    cout<<ans<<endl;
}

void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

int32_t main() {
    fastio();
    // test();
    solve_1();
    return 0;
}