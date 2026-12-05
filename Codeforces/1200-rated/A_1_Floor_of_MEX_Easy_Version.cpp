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
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];

int findMEX(const vector<int>& v) {
    unordered_set<int> seen;
    for (int num : v)
        if (num >= 0) seen.insert(num);
    int mex = 0;
    while (seen.count(mex)) ++mex;
    return mex;
}


// Solve function
void solve() {
    int n;
    cin >> n;
    vi v(n);
    readVec(v, n);
    // Your logic here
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
    solve();
    return 0;
}