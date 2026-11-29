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




double dist(int a,int b,vector<pair<double,double>>& ans){
    double dx=ans[a].first-ans[b].first;
    double dy=ans[a].second-ans[b].second;

    return sqrt(dx*dx+dy*dy);
}


void solve() {
    int n;
    cin >> n;
    vector<pair<double,double>> town(n);

    // for(auto i:town){
    //     cout<<i.first<<i.second;
    // }

    for (int i = 0; i < n; i++)
    {
        cin>>town[i].first>>town[i].second;
    }
    

    vi order(n);
    for (int i = 0; i < n; i++)
    {
        order[i]=i;
    }
    double ans=0;
    int cnt=0;
    
    do{
        double path=0;
        for (int i = 0; i < n-1; i++)
        {   
            path+=dist(order[i],order[i+1],town);
        }
        ans+=path;
        cnt++;
        

    }while(next_permutation(all(order)));


    double sum=ans/cnt;
    cout<<fixed<<setprecision(10)<<sum<<endl;
}


// void solve() {
//     int n;
//     cin >> n;
//     vector<pair<int,int>> v(n);
//     for(auto [a,b] : v){
//         int x,y;cin>>x>>y;
//         a=x;b=y;
//     }
//     int sum=0;
//     for(auto i:v){
//         for(auto j:v){
//             int ans=(v[i].first + v[j].second)*(v[i].first + v[j].second);
//             ans=sqrt(ans);
//             sum+=ans;
//         }
//     }
//     cout<<sum/fact(n)<<endl;
    
// }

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