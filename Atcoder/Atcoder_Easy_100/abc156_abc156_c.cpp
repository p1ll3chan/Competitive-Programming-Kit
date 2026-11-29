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
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    // Your logic here
    int minx=0;
    for (int i = 0; i < n-1; i++)
    {
        int ans=0;
        for (int j = i; j < i+1; j++)
        {
            ans+=pow(abs(v[j]-v[i]),2);

            cout<<ans<<endl;
        }
        minx=min(minx,ans);
    }
    //cout<<minx<<endl;
}

void solve_1(){
    int n;cin>>n;
    vi v(n);
    readVec(v,n);

    double mean=accumulate(all(v),0.0)/n;

    int c1=floor(mean);
    int c2=ceil(mean);

    auto cost=[&](int p){
        int res=0;
        for(auto x:v){
            res+=1LL*(x-p)*(x-p);
        }
        return res;
    };

    cout<<min(cost(c1),cost(c2))<<endl;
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