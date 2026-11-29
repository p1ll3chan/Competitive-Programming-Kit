#include <bits/stdc++.h>
using namespace std;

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
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }
#define fp(i, a, b) for (int i = (a); i < (b); ++i)

int mostFrequentElement(vector<int>& v) {
    unordered_map<int, int> freq;
    for (int num : v) freq[num]++;
    int maxCount = 0, mostFrequent = v[0];
    for (auto& [num, cnt] : freq) {
        if (cnt >= maxCount) {
            maxCount = cnt;
            mostFrequent = num;
        }
    }
    return mostFrequent;
}


void solve_1(){
    int n,x,y;cin>>n>>x>>y;
    vi v(n);
    readVec(v,n);
    int max_val=0;
    int max_limit=0;
    // int got=0;
    // int sum_up=0;
    vi listed;
    for (int j = 0; j < n; j++){
        for (int i = 0; i <= v[j]; i++){
        int ans = x*(v[j]-i)+y*i;
        listed.pb(ans);
        }
    }
    sort(listed.rbegin(),listed.rend());
    //printVec(listed);
    //cout<<mostFrequentElement(listed)<<endl;
    int value=mostFrequentElement(listed);



    int got=0;
    int sum_up=0;
    vi res;
    for (int j = 0; j < n; j++){
        for (int i = 0; i <= v[j]; i++){
        int ans = x*(v[j]-i)+y*i;
        if(ans==value) {
            res.pb(i);
        }
        
        }
        //sum_up+=got;
    }
    // cout<<sum_up<<endl;
    //printVec(res);
    int sum_all=accumulate(all(res),0);
    cout<<sum_all<<endl;

}


void solve_2(){
    int n,x,y;cin>>n>>x>>y;
    vi v(n);
    readVec(v,n);
    int minx=*min_element(all(v));
    int sum=0;
    for (int i = 0; i < n; i++)
    {
        int diff=(v[i]-minx)*y;
        int val=y-x;
        if(diff%val!=0){
            cout<<-1<<endl;
            return;
        }
        int val_is=diff/val;
        if(val_is>v[i]){
            cout<<-1<<endl;
            return;
        }
        sum+=(v[i]-val_is);
    }
    cout<<sum<<endl;
}
void test() {
    int t;
    cin >> t;
    // while (t--) solve_1();
    while (t--) solve_2();
}

int32_t main() {
    fastio();
    // test();
    solve_2();
    return 0;
}