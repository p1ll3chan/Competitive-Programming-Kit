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

// void solve() {
//     string s;cin>>s;
//     int n=s.size();
//     unordered_map<char,int> mp;
//     for (int i = 0; i < n; i++)
//     {
//         mp[s[i]]++;
//     }
//     bool ok=false;
//     for (int i = 0; i < n; i++)
//     {
        
//         int x=s.back();
//         s.pop_back();
//         for(auto &j:mp){
//             if(j.first==x){
//                 j.second--;
//             }
           
//         }
//         int odd=0;
//         for(auto &j:mp){
//              if(j.second%2!=0){
//                 odd++;
//             }
//         }
//         if(odd<=1) ok=true;    
//     }
//     if(ok){
//             cout<<s.size()<<endl;
//     }
//}

bool check(string s){
    int n=s.size();
    if(n%2==1) return false;
    for (int i = 0; i < n/2; i++)
    {
        if(s[i+n/2]!=s[i]) return false;
    }
    return true;
}

void solve(){
    string s;cin>>s;
    int res=0;
    
    for (int i = 0; i < s.size(); i++)
    {
        string sub=s.substr(0,i);
        if(check(sub)){
            res=max(i,res);
        }
    }
    cout<<res<<endl;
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