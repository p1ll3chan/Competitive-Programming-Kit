#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)((x).size())

#define fastio() ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;


vector<string> getStrings(const string& v) { vector<string> result; for (int i = 0; i < (int)v.size(); ++i) { result.push_back(string(1, v[i])); } return result; }


void solve() {
    int n,l,r;cin >> n >> l >> r;
    string s;cin>> s;
    //int cnt=0;
    //vector<string> v=getStrings(s);
    for (int i = l-1; i < r; i++)
    {
        if (s[i] == 'x') {
            cout << "No" << endl;
            return;
        }
    }
    cout << "Yes" << endl;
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