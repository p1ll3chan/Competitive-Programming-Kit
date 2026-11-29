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

void solve() {
   vii v(3,vi(3));
   readMatrix(v,3,3);
   //printMatrix(v);
   int n;cin>>n;
   vi a(n);
   readVec(a,n);

   bool marked[3][3]={}; //grid check technique
    for(auto x:a){
        for (int i = 0; i < 3; i++)
        {
                for (int j = 0; j < 3; j++)
                {
                    if(v[i][j]==x)
                        marked[i][j]=true;
                }
                
        }
    }
   bool ok=false;
   for (int i = 0; i < 3; i++)
   {
        if(marked[i][0] && marked[i][1] && marked[i][2]) ok=true;
   }

   for (int j = 0; j < 3; j++)
   {
        if(marked[0][j] && marked[1][j] && marked[2][j]) ok=true;
   }
   
   if(marked[0][0] && marked[1][1] && marked[2][2]) ok=true;
   if(marked[0][2] && marked[1][1] && marked[2][0]) ok=true;
   

   if(ok) YES;
   else NO;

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