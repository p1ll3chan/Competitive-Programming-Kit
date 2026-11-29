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
    vi v(n);
    readVec(v, n);
    if(n==1){
        cout<<1<<endl;
        return;
    }
    int count=0;
    int i=0;
    while(i<n){
        count++;
        if(i==n-1) break;

        int j=i;
        while(j+1<n && v[j]==v[j+1]){
            j++;
        }

        if(j==n-1) break;

        bool inc=(v[j]<v[j+1]);
        while(j+1<n){
            if(inc && v[j]<=v[j+1]){
                j++;
            }else if(!inc && v[j]>=v[j+1]){
                j++;
            }else{
                break;
            }
        }
        i=j+1;
    }
    cout<<count<<endl;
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