#include <bits/stdc++.h>
using namespace std;

#define ll long long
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
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

void solve() {
    string s;
    getline(cin, s);
    vector<string> v;
    for (char i = 0; i < s.size(); i++)
    {
        if(s[i]=='r' && s[i+1]=='e' && s[i+2]=='d'){
            v.pb("SSS");
        }
        else if(s[i]=='b' && s[i+1]=='l' && s[i+2]=='u' && s[i+3]=='e'){
            v.pb("FFF");
        }
        else if(s[i]=='g' && s[i+1]=='r' && s[i+2]=='e' && s[i+3]=='e' && s[i+4]=='n'){
            v.pb("MMM");
        }else{
            cout<<"Known"<<endl;
            return;
        }
    }
    printVec(v);
    
}

void solve1(){
    string s;
    cin >> s;
    if(s=="red"){
        cout<<"SSS"<<endl;
    }else if(s=="blue"){
        cout<<"FFF"<<endl;
    }else if(s=="green"){
        cout<<"MMM"<<endl;
    }else{
        cout<<"Unknown"<<endl;  // fixed
    }
}


void test() {
    int t;
    cin >> t;
    while (t--) solve1();
}

int32_t main() {
    fastio();
    // test();
    solve1();
    return 0;
}