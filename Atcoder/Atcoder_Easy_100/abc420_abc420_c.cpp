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
    vi v1(n);
    vi v2(n);
    readVec(v1,n);
    readVec(v2,n);
    //pair<int,int> p;
    
    //int min_x;
    //for (int i = 0; i < m; i++)
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        sum+=min(v1[i],v2[i]);
    }
    
    while(m--)
    {
        char c;
        int a,b;
        cin>>c>>a>>b;
        a--;
        sum-=min(v1[a],v2[a]);
        if(c=='A'){
            v1[a]=b;
        }else{
            v2[a]=b;
        }
    //int sum=0;
    
        sum+=min(v1[a],v2[a]);
    
    cout<<sum<<endl;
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