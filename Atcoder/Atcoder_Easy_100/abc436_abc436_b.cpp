#include <bits/stdc++.h>
using namespace std;

// Macros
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

// Debugging
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;

// Input macros
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];

// Output macros
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }

// Matrix Macros
#define create2D(v, n, m) vector<vector<int>> v(n, vector<int>(m))
#define create3D(v, n, m, k) vector<vector<vector<int>>> v(n, vector<vector<int>>(m, vector<int>(k)))


// Solve function
void solve() {
    int n;
    cin >> n;
    create2D(v,n,n);
    // int add=1;
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         v[i][j]=0;
    //     }
        
    // }
    //v[0,(n-1)/2]=add;
    int r=0;
    int c=n/2;
    for (int i = 1; i <= n*n; i++)
    {
        v[r][c]=i;
            if(v[(r-1+n)%n][(c+1)%n]!=0){
                r = (r + 1) % n;
            }else{
                r=(r-1+n)%n;
                c=(c+1)%n;
            }
        
    }



    //Printer
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cout<<v[i][j]<<" ";
        }
        cout<<endl;
    }
    
    
        
}

// Testcase function
void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

// Main function
int32_t main() {
    fastio();
    // test();
    solve();
    return 0;
}