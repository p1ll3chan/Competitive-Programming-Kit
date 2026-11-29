#include <bits/stdc++.h>
using namespace std;

// Macros
#define int long long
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



bool allEqual(const vector<int>& v) {
    for (int i = 1; i < v.size(); i++) {
        if (v[i] != v[0]) return false;
    }
    return true;
}

int sum_all(vi &v) {
    return accumulate(all(v), 0);
}

int max_val(const vector<int>& v) {
    return *max_element(all(v));
}

int min_val(const vector<int>& v) {
    return *min_element(all(v));
}

string oddEven(int i, const string &s1, const string &s2) {
    return (i & 1) ? s1 : s2;
}

vector<int> getDigits(int n) {
    vector<int> digits;
    string s = to_string(n);
    for (char c : s)
        digits.pb(c - '0');
    return digits;
}

// Solve function
void solve() {
    string s;cin>>s;
    int n=stoi(s);
    vi v=getDigits(n);
    int x=min_val(v);
    bool ok =true;
    int cnt=0;
    int y=max_val(v);
    for (int i = v.size(); i >= 0; i--)
    {
        int first=0,last=n-1;
        while(first<last){
            if(v[first]!=x){
                first++;
                ok=false;
            }
            if(v[last]!=x+1){
                last--;
                ok=false;
            }
            if(ok=true){
                break;
            }
        }
        cnt+=(last-first);
        x++;
        if(x==y){
            break;
        }
    }
    cout<<cnt<<endl;
}

void solve_1(){
    string v;cin>>v;
    int n=v.size();
    vector<pair<int,int>> blck;
    for (int i = 0; i < sz(v);)
    {   
        int j=i;
        while(j<n && v[j]==v[i]){
            j++;
        }
        int cnter=j-i;
        blck.pb({v[i]-'0',cnter});
        i=j;
    }

    int ans=0;
    for (int i = 0; i+1 < blck.size(); i++)
    {
        int fix=blck[i].first;
        int lust=blck[i+1].first;
        if(lust==fix+1){
            ans+=min(blck[i].second,blck[i+1].second);
        }
    }
    cout<<ans<<endl;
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
    solve_1();
    return 0;
}