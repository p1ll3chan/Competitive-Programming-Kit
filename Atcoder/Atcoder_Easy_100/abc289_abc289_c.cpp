#include <bits/stdc++.h>
using namespace std;

//#define int long long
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
    int N,m;cin>>N>>m;
    vi setmark(m,0);
    
    for (int i = 0; i < m; i++)
    {
        int n;cin>>n;
        for (int j = 0; j < n; j++)
        {
            int k;cin>>k;
            setmark[i]|=(1<<(k-1));
       } 
    }
    int target=(1<<N)-1;
    int ans=0;
    for (int mark = 1; mark < (1<<m); mark++)
    {
        int counter=0;
        for (int i = 0; i < m; i++)
        {
            if(mark&(1<<i)){
                counter|=setmark[i];
            }
        }
        if(counter==target)ans++;
        //cout << bitset<10>(counter) << endl;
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
    solve();
    return 0;
}