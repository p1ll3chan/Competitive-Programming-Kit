#include <bits/stdc++.h>
#include <set>
using namespace std;


//#define int long long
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

bool binarySearch1(vi &v,int &x){
    int n=v.size();
    int left=0;
    int right=n-1;
    while(left<=right){
        int mid=left+(right-left)/2;
        if(v[mid]==x){
            return true;
        }else if(v[mid]<x){
            left=mid+1;
        }else{
            right=mid-1;
        }
    }
    return false;
}



// bool binarySearch1(std::set<long long int>& s, const long long x) { 
//     auto it = s.lower_bound(x);
//     if (it != s.end() && *it == x) return true; 

//     while (s.find(x, std::prev(it)) == prev(s.end()) || 
//           (*std::prev(it) > x != s.end())) {    
//         --it;                             
//     } 
    
//     return false; 
// }

void solve() {
    int sum;cin>>sum;
    int n;cin >> n;
    vi v(n);
    readVec(v, n);
    // Your logic here
    int q;cin>>q;
    vi v1;
    for (int i = 0; i < q; i++)
    {
        int n;cin>>n;
        if(binarySearch1(v1,v[n-1])){
            sum-=v[n-1];
            cout<<sum<<" "<<"-"<<" "<<v[n-1]<<endl;
        }else{
            sum+=v[n-1];
            cout<<sum<<" "<<v[n-1]<<endl;
        }
        v1.pb(v[n-1]);
        
    }
}

void solve1(){

    int sum; cin >> sum;
    int n; cin >> n;
    vi w(n);
    readVec(w, n);

    int q; cin >> q;
    vector<bool> attached(n, false);

    while (q--) {
        int p; 
        cin >> p; 
        p--; // convert to 0-index

        if (attached[p]) {
            sum -= w[p];
            attached[p] = false;
        } else {
            sum += w[p];
            attached[p] = true;
        }

        cout << sum << "\n";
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
    solve1();
    return 0;
}