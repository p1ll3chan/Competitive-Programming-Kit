#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define endl "\n"
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define vi vector<string>
#define rall(c) c.rbegin(),c.rend()
#define vii vector<vector<char>>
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
    int n,m;cin>>n>>m;
    // vii v(n,vi(m));
    vi v(n);
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    vector<bool> row_cnt(n,false);
    vector<bool> col_cnt(m,false);
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if(v[i][j]=='#'){
                row_cnt[i]=true;
                col_cnt[j]=true;
            }
        }
        
    }

    for (int i = 0; i < n; i++)
    {
        if(!row_cnt[i]) continue;
        for (int j = 0; j < m; j++)
        {
            if(!col_cnt[j]) continue;
            cout<<v[i][j];
        }
        cout<<endl;
    }
    
    
    
    // vector<int> row_ignore;
    // for (int i = 0; i < n; i++)
    // {
    //     int row_cnt=0;
    //     for (int j = 0; j < m; j++)
    //     {
    //         if(v[i][j]=='.') row_cnt++;
            
    //     }
    //     if(row_cnt==m){
    //         row_ignore.pb(i+1);
    //     }
        
    // }
    // vector<int> col_ignore;
    // for (int j = 0; j < m; j++)
    // {
    //     int col_cnt=0;
    //     for (int i = 0; i < n; i++)
    //     {
    //         if(v[i][j]=='.') col_cnt++;
    //     }
    //     if(col_cnt==n){
    //         col_ignore.pb(j+1);
    //     }
    // }
    
    // printVec(row_ignore);
    // printVec(col_ignore);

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