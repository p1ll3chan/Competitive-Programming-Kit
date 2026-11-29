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
//     int n,a,b;cin>>n>>a>>b;
//     string s;cin>>s;

//     int max_s=max(a,b);
//     int min_s=min(a,b);
//     int t=n;
//     int i=0;
//     while(t--){
//         if(s[i]=='a' && max_s>0){
//             max_s--;
//             cout<<"Yes"<<endl;
//         }else if(s[i]=='b' && min_s>0){
//             min_s--;
//             cout<<"Yes"<<endl;
//         }else{
//             cout<<"No"<<endl;
//         }
//         i++;
//     }
//     // Your logic here
// }

void solve(){
    int n,a,b;cin>>n>>a>>b;
    string s;cin>>s;

    int pass=0;
    int cross_pass=0;
    int i=0;
    while(n--){
        if(s[i]=='a'){
            if(pass<a+b){
            cout<<"Yes"<<endl;
            pass++;
            }else{
            cout<<"No"<<endl;
        }
        }
        else if(s[i]=='b'){
            if(pass<a+b && cross_pass<b){
                
                cout<<"Yes"<<endl;
                pass++;
                cross_pass++;
            }else{
            cout<<"No"<<endl;
        }
        }else{
            cout<<"No"<<endl;
        }
        i++;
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