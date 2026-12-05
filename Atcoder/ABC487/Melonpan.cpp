#include <bits/stdc++.h>
using namespace std;
#pragma GCC optimize("Ofast")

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

/*
----
Problem:

My Intuition:

Approach 1:

Why Failed:

Approach 2:

Example Process:

Final Learning:

------
*/

void solve() {
    int n;cin >> n;
    vii v(n,vi(n));
    readMatrix(v,n,n);
    vii ans(n,vi(n,-1));

    queue<pii> q;
    ans[0][0]=0;
    q.push({0,0});

    int dx[4]={1,-1,0,0},dy[4]={0,0,-1,1};
    while(!q.empty()){
        auto [x,y]=q.front();q.pop();
        for (int i = 0; i < 4; i++)
        {
            int nx=x+dx[i];
            int ny=y+dy[i];
            if (nx<0 || ny<0 || nx>=n || ny>=n || ans[nx][ny]!=-1) {
                continue;
            }
            bool ok=false;
            if((x+y)%2==0){
                if(v[nx][ny]<v[x][y]) ok=true;
            }else{
                if(v[nx][ny]>v[x][y]) ok=true;
            }
            if(ok){
                ans[nx][ny]=ans[x][y]+1;
                q.push({nx,ny});
            }
        }
    }
    if(ans[n-1][n-1]==-1){
        cout<<-1<<endl;
    }else{
        cout<<ans[n-1][n-1]+1<<endl;
    }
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