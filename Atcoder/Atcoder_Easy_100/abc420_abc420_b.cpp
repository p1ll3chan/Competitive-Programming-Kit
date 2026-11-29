#include <bits/stdc++.h>
using namespace std;

// Macros
#define ll long long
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


int max_x(const vector<int>& v) {
    return *max_element(all(v));
}

int min(const vector<int>& v) {
    return *min_element(all(v));
}

string oddEven(int i, const string &s1, const string &s2) {
    return (i & 1) ? s1 : s2;
}

vi merge_2(const vi &a, const vi &b) {
    vi v = a;
    v.insert(v.end(), all(b));
    return v;
}

// Solve function
void solve() {
    int n,m;cin>>n>>m;
    vector<string> s(n);
    for(auto &i:s){
        cin>>i;
    }
    //y=1 & x=0
    vi v(n,0);
    for (int i = 0; i < m; i++)
    {
        int y=0;
        for (int j = 0; j < n; j++)
        {
            if(s[j][i]=='1') y++;
        }
        int x=n-y;

        for (int j = 0; j < n; j++)
        {
            if(s[j][i]=='1'){
                if(x>y) v[j]++;
            }else{
                if(y>x) v[j]++;
            }
        }
        
    }
    int maxx=max_x(v);
    bool pot=false;
    for (int i = 0; i < n; i++)
    {
        if(v[i]==maxx){
        if(pot) cout<<" ";
        cout<<i+1;
        pot=true;
        }
    }
    cout<<"\n";
    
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