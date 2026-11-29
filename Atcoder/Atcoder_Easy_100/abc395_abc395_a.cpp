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

void solve() {
    int n;cin>>n;
    vi v(n);
    int cnt=0;
    for (int i = 0; i < n; i++)
    {
        cin>>v[i];
    }
    for (int i = 0; i < n-1; i++)
    {
        if(v[i]<v[i+1]){
            cnt++;
        }
    }
    if(cnt==n-1){
        cout<<"Yes"<<endl;
        return;
    }
    cout<<"No"<<endl;

    
}

void test() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}

int32_t main() {
    // test();
    solve();
    return 0;
}
