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

int mostFrequentElement(vector<int>& v) {
    unordered_map<int, int> freq;
    for (int num : v) freq[num]++;
    int maxCount = 0, mostFrequent = v[0];
    for (auto& [num, cnt] : freq) {
        if (cnt > maxCount) {
            maxCount = cnt;
            mostFrequent = num;
        }
    }
    return mostFrequent;
}

string mostFrequentString(vector<string>& v) {
    unordered_map<string, int> freq;
    for (string& s : v) freq[s]++;
    int maxCount = 0;
    string mostFrequent;
    for (auto& [str, cnt] : freq) {
        if (cnt > maxCount) {
            maxCount = cnt;
            mostFrequent = str;
        }
    }
    return mostFrequent;
}

string leastFrequentString(vector<string>& v) {
    unordered_map<string, int> freq;
    for (string& s : v) freq[s]++;

    int minCount = INT_MAX;
    string leastFrequent;
    for (auto& [str, cnt] : freq) {
        if (cnt < minCount) {
            minCount = cnt;
            leastFrequent = str;
        }
    }
    return leastFrequent;
}


vector<string> getStrings(const string& v) {
    vector<string> result;
    for (int i = 0; i < v.size(); ++i) {
        result.pb(string(1, v[i]));
    }
    return result;
}

// Solve function
void solve() {
    string s;cin>>s;
    vector<string>v=getStrings(s);
    cout<<leastFrequentString(v)<<endl;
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