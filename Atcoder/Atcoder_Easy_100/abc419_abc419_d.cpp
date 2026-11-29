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

vector<int> prefixSum(const vector<int>& v) {
    int n = v.size();
    vector<int> psum(n);
    psum[0] = v[0];
    for (int i = 1; i < n; i++)
        psum[i] = psum[i - 1] + v[i];
    return psum;
}

void solve() {
    int n,m;cin>>n>>m;
    string s1;cin>>s1;
    string s2;cin>>s2;
    vector<int> v(n+2,0);
    for (int i = 0; i < m; i++)
    {
        int a,b;cin>>a>>b;
        a--,b--; // convert to 0-index
        v[a]+=1;
        v[b+1]-=1;
    }
    //printVec(v);
    vector<int> v1=prefixSum(v);
    //printVec(v1);
    string v2=s1;
    for (int i = 0; i < n; i++)
    {
        //v2[0]=s1[0];
        if(v1[i]%2==1){
            v2[i]=s2[i];
        }else{
            v2[i]=s1[i];
        }
    }
    cout<<v2<<endl;
    
    
}

void solve1() {
    int n, m;
    cin >> n >> m;
    string s1, s2;
    cin >> s1 >> s2;

    vector<int> v(n + 2, 0); // difference array (n+2 safe size)
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        a--, b--; // convert to 0-index
        v[a] += 1;
        v[b + 1] -= 1;
    }

    // prefix sum
    vector<int> v1(n);
    v1[0] = v[0];
    for (int i = 1; i < n; i++) v1[i] = v1[i - 1] + v[i];

    // build answer
    string ans = s1;
    for (int i = 0; i < n; i++) {
        if (v1[i] % 2 == 1) ans[i] = s2[i]; // odd flips → s2
        else ans[i] = s1[i];                // even flips → s1
    }

    cout << ans << "\n";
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