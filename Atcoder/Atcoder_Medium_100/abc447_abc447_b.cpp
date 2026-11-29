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

int mostFrequentString(vector<string>& v) {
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
    return maxCount;
}

vector<string> getStrings(const string& v) {
    vector<string> result;
    for (int i = 0; i < v.size(); ++i) {
        result.pb(string(1, v[i]));
    }
    return result;
}
void solve() {
    string s;cin>>s;
    vector<string>v=getStrings(s);
    int ans=mostFrequentString(v);
    //debug(ans)
    map<char,int> freq;
    for (int i = 0; i < s.size(); i++)
    {
        freq[s[i]]++;
    }
    string ds="";
    for(auto x:freq){
        if(x.second!=ans){
            //cout<<x.first;
            ds+=x.first;
        }
    }
    //debug(ds)
    for (int i = 0; i < s.size(); i++)
    {
        for (int j = 0; j < ds.size(); j++)
        {
            if(s[i]==ds[j]){
                cout<<s[i];
            }
        }
        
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