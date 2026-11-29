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

// void solve_1() {
//     string s;cin>>s;
//     int n=s.size();
//     string s1,s2;
//     for (int i = 0; i < n; i++)
//     {
//         if(i%2==0) s1.pb('0');
//         else s1.pb('1');
//     }
//     //cout<<s1<<endl;
//     for (int i = 0; i < n; i++)
//     {
//         if(i%2==0) s2.pb('1');
//         else s2.pb('0');
//     }
//     int cnt1=0;
//     int cnt2=0;
//     for (int i = 0; i < s.size(); i++)
//     {
//         if(s[i]!=s1[i]) cnt1++;
//         if(s[i]!=s2[i]) cnt2++;
//     }
//     cout<<min(cnt1,cnt2)<<endl;
// }

void solve(){
    string s;cin>>s;
    int n=s.size();
    int idx=1;
    int cnt1=0,cnt2=0;
    for (int i = 0; i < n; i++)
    {
        if(i%2==0){
            idx--;
            if(s[i]-'0'!=idx)
            cnt1++;
        }else{
            idx++;
            if(s[i]-'0'!=idx)
            cnt1++;
        }
    }
    int udx=0;
    for (int i = 0; i < n; i++)
    {
        if(i%2==0){
            udx++;
            if(s[i]-'0'!=udx){
                cnt2++;
            }
        }
        else{
            udx--;
            if(s[i]-'0'!=udx){
                cnt2++;
            }
        }
    }
    //cout<<cnt1<<" "<<cnt2<<endl;
    cout<<min(cnt1,cnt2)<<endl;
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