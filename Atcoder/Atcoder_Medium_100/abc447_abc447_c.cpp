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
    string s;cin>>s;
    string s1;cin>>s1;
    string ss="";
    string s1s1="";
    for(char c:s){
        if(c!='A') ss+=c;
    }
    for(char c:s1){
        if(c!='A') s1s1+=c;
    }
    
    
    
    // debug(H_s_cnt)
    // debug(H_s1_cnt)
    if(ss!=s1s1) cout<<-1<<endl;
    else{
        vi v;
        vi v1;
        int cnt=0,cnt1=0;
        for (int i = 0; i < s.size(); i++)
        {
            if(s[i]=='A'){
                cnt++;
            }else{
                v.pb(cnt);
                cnt=0;
            }
            
            
        }
        v.pb(cnt);

        for (int i = 0; i < s1.size(); i++)
        {
            if(s1[i]=='A'){
                cnt1++;
            }else{
                v1.pb(cnt1);
                cnt1=0;
            }
            
            
        }
        v1.pb(cnt1);
        // debugArr(v)
        // debugArr(v1)
        int sum=0;
        for (int i = 0; i < v.size(); i++)
        {
            sum+=abs(v[i]-v1[i]);
        }
        cout<<sum<<endl;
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