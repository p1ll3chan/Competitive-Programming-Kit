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
    int n;
    cin >> n;
    set<string> s;
    int cnt=0;
    fp(i,0,n){
        int x;cin>>x;
        if (x<=399) s.insert("grey");
        else if(x>=400 && x<800) s.insert("brown");
        else if(x>=800 && x<1200) s.insert("green");
        else if(x>=1200 && x<1600) s.insert("cyan");
        else if(x>=1600 && x<2000) s.insert("blue");
        else if(x>=2000 && x<2400) s.insert("yellow");
        else if(x>=2400 && x<2800) s.insert("orange");
        else if(x>=2800 && x<3200) s.insert("red");    
        else cnt++;    
    }
    //printVec(s);
    int max_cnt=0,min_cnt=0;
    if(s.size()==0){
        max_cnt=cnt;
        min_cnt=1;
        cout<<min_cnt<<" "<<max_cnt<<endl;
        return;
    }
    max_cnt=s.size()+cnt;
    min_cnt=max((int)s.size(),1LL);
    cout<<min_cnt<<" "<<max_cnt<<endl;
    

    // Your logic here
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