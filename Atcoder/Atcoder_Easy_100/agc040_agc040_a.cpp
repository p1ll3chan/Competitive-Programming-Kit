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


/*intution - 1

 string s;cin>>s;
    int cnt_left=0,cnt_right=0;
    int n=s.size();
    fp(i,0,n){
        if(s[i]=='<') cnt_left++;
        else cnt_right++;
    }
    debug(cnt_left);
    debug(cnt_right);
    
*/

void solve() {
    string s;cin>>s;
    int n=s.size();
    vi L(n+1,0),R(n+1,0);
    for (int i = 0; i <= n-1; i++)
    {
        if(s[i]=='<'){
            L[i+1]=L[i]+1;
        }
    }

    for (int i = n-1; i >= 0; i--)
    {
        if(s[i]=='>'){
            R[i]=R[i+1]+1;
        }
    }
    int ans=0;
    for (int i = 0; i <= n; i++)
    {
        ans+=max(L[i],R[i]);
    }
    cout<<ans<<endl;
    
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