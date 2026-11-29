#include <bits/stdc++.h>
using namespace std;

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
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

int fact=6*5*4*3*2*1;


void solve() {
    int n,m;cin>>n>>m;
    int x=n/m;
    if(x<=0){
        cout<<1<<endl;
        return;
    }
    // if(n==m){
    //     cout<<1<<endl;
    //     return;
    // }
    cout<<x<<endl;
}



void solve1(){
    vector<int> v {1,2,3,4,5,6};
    int x,y;cin>>x>>y;
    //int cnt=0;
    int cnt1=0;
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 6; j++)
        {
            // if(v[i]+v[j]>=x){
            //     cnt++;
            // }
            // if(abs(v[i]-v[j])>=y){
            //     cnt1++;
            // }
            if(v[i]+v[j]>=x  || abs(v[i]-v[j])>=y){
                cnt1++;
            }
        }
        
    }
    cout<< fixed << setprecision(30) <<(double)cnt1/36<<endl;
    
}

void solve2(){
    
}

void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

int32_t main() {
    fastio();
    //test();
    //solve();
    solve1();
    return 0;
}