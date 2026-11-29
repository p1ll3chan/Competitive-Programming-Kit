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

void solve_1() {
    int a,b,c,d,e;cin>>a>>b>>c>>d>>e;
    int A=0,B,C,D,E;
    int a_ord=a%10;
    a+=(10-a_ord);
    //debug(29%10);
    b+=a;
    int b_ord=b%10;
    b+=(10-b_ord);
    c+=b;
    int c_ord=c%10;
    c+=(10-c_ord);
    d+=c;
    int d_ord=d%10;
    d+=(10-d_ord);
    e+=d;
    int e_ord=e%10;
    e+=(10-e_ord);
    // debug(a);
    // debug(b);
    // debug(c);
    // debug(d);
    // debug(e);
    //cout<<e<<endl;
    //debug(a%10);
}

void solve(){
    vi v(5);
    readVec(v,5);

    vi p({0,1,2,3,4});
    int minx=INT_MAX;
    do{
        int t=0;
        for (int i = 0; i < 5; i++)
        {
            if(t%10!=0){
                t+=(10-(t%10));
            }
            t+=v[p[i]];
        }

        minx=min(minx,t);
    }
    while(next_permutation(all(p)));

    cout<<minx<<endl;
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