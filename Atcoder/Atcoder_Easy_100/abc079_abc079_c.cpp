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
    int n=s.size();
    // for (int i = -10; i < 10; i++)
    // {
        for (int j = -10; j < 10; j++)
        {
            for (int k = -10; k < 10; k++)
            {
                for (int l = -10; l < 10; l++)
                {
                    if(j+k+l==7-(s[0]-'0')){
                        if((j==(s[1]-'0') || j==(s[1]-'0')*-1) && (k==(s[2]-'0') || k==(s[2]-'0')*-1) && (l==(s[3]-'0') || l==(s[3]-'0')*-1)){
                            //cout<<i<<"+"<<j<<"+"<<k<<"+"<<l<<"="<<7;
                            cout<<s[0]-'0';
                            auto print=[&](int x){
                                if(x<0)cout<<"-"<<-x;
                                else cout<<"+"<<x;
                            };
                            print(j);
                            print(k);
                            print(l);
                            cout<<"="<<7;
                            return;
                        }
                        
                    //}
                }
                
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