#include <bits/stdc++.h>
using namespace std;

#define ll long long
typedef vector<int> vi;
typedef vector<vector<int>> vii;
typedef pair<int,int> pi;
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)((x).size())
#define f first
#define s second
#define pb push_back
#define fp(a,b) for (int i = a; i < b; ++i)
#define fn(a,b) for (int i = a; i < b; --i)

// Function to solve each test case
// test case

// 2D Cases
// vii v(n, vi(m)); // for n and m integers in 2D

void solve() {
    int n;cin>>n;
    if(n%2==0){
        cout<<n/2<<endl;
    }else{
        cout<<ceil(n/2)+1<<endl;
    }
}

void test() {
 int t;
 cin >> t;
 while (t--) {
     solve();
 }
}

int32_t main()
{
    // test();
    solve();
    
    return 0;
}