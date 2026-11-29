#include <bits/stdc++.h>
using namespace std;

// Macros  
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

// Debugging  
#define debug(x) cerr << #x << " = " << (x) << endl;
#define debugArr(arr) for (auto v : arr) cerr << v << " "; cerr << endl;

// Input macros  
#define readVec(v, n) for (int i = 0; i < n; ++i) cin >> v[i];
#define readMatrix(mat, n, m) for (int i = 0; i < n; ++i) for (int j = 0; j < m; ++j) cin >> mat[i][j];

// Output macros  
#define printVec(v) for (auto x : v) cout << x << " "; cout << endl;
#define printMatrix(mat) for (auto r : mat) { printVec(r); }

// Function to calculate sum of first N natural numbers  
ll sumN(int n) { return 1LL * n * (n + 1) / 2; }

// Maximum value finder  
int getMax(int high, int sum) { return max(high, sum); }

// ASCII cyclic difference  
int cyclicDiff(char a, char b) { return min(abs(a - b), 26 - abs(a - b)); }

// Simulation + Greedy (Bucket Pouring Algorithm)  
void simulate(vector<int>& v, int a1, int a2, int d[]) {
    int amt = min(v[a1], d[a2] - v[a2]);
    v[a1] -= amt;
    v[a2] += amt;
}

// GCD  
int gcd(int a, int b) {
    while (b) { int r = a % b; a = b; b = r; }
    return a;
}

// Count digit frequency  
void countDigits(int n, vector<int>& count) {
    while (n > 0) { count[n % 10]++; n /= 10; }
}

// Count frequency of unique values  
int countUnique(vector<int>& v, int n) {
    vector<int> freq(n + 1, 0);
    for (int i = 0; i < n; i++) freq[v[i]]++;
    int x = 0;
    for (int i = 0; i <= n; i++) x += freq[i] / 2;
    return x;
}

// Prefix Sum  
vector<int> prefixSum(const vector<int>& v) {
    int n = v.size();
    vector<int> psum(n);
    psum[0] = v[0];
    for (int i = 1; i < n; i++) psum[i] = psum[i - 1] + v[i];
    return psum;
}

// Generate permutations  
void permute(int index, string &s, vector<string> &ans) {
    if (index == s.size()) { ans.pb(s); return; }
    for (int i = index; i < s.size(); i++) {
        swap(s[index], s[i]);
        permute(index + 1, s, ans);
        swap(s[index], s[i]);
    }
}

// Binary Search  
int binarySearch(vector<int>& a, int b) {
    int lo = 0, hi = a.size();
    while (lo < hi) {
        int mid = lo + (hi - lo) / 2;
        if (a[mid] <= b) lo = mid + 1;
        else hi = mid;
    }
    return lo;
}

// Two-Pointer Algorithm  
void twoPointers(vector<int>& v, int target) {
    int l = 0, r = v.size() - 1;
    while (l < r) {
        int sum = v[l] + v[r];
        if (sum == target) { cout << l << " " << r << endl; return; }
        if (sum < target) l++;
        else r--;
    }
}

// 2D & 3D Matrix Macros  
#define create2D(n, m) vector<vector<int>>(n, vector<int>(m))
#define create3D(n, m, k) vector<vector<vector<int>>>(n, vector<vector<int>>(m, vector<int>(k)))

// Error Handling  


// Solve function (modify per problem)  
void solve() {
    int n;
    cin >> n;
    vector<int> v(n);
    readVec(v, n);
    for(int i=0;i<n;i++){
    	if(v[i]==v[i+1] && v[i]==v[i+2]){
    		cout<<"Yes"<<endl;
    		return;
    	}
    }
    cout<<"No"<<"\n";
}

// Test function  
void test() {
    int t;
    cin >> t;
    while (t--) solve();
}

// Main function  
int32_t main() {
    fastio();
    // test();
    solve();
    return 0;
}
