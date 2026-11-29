#include <bits/stdc++.h>
using namespace std;

// Macros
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


int vectorToInt(const vector<int>& v) {
    int result = 0;
    for (size_t i = 0; i < v.size(); i++) {
        result = result * 10 + v[i];
    }
    return result;
}


// Solve function
void solve() {
   string s;cin>>s;
   vi v;
   for (size_t i = 0; i < s.size(); i++)
   {
        int n=s[i]-'0';
        v.pb(n);
   }
   //printVec(v);
   sort(all(v));
   //printVec(v);
   int cnt=0;

   for (size_t i = 0; i < v.size()-1; i++)
   {
    if(v[i]==0){
        cnt++;
    }
   }
   


   for (size_t i = 0; i < v.size()-1; i++)
   {
    if(v[i]==0){
        swap(v[i],v[cnt]);
        break;
    }
    
   }
   int n=vectorToInt(v);
   cout<<n<<endl;
   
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