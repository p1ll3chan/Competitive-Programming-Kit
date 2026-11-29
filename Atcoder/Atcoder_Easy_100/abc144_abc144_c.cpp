#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cout<<#x<<" = "<<(x)<<endl;
void solve(){
    int n;cin>>n;
    int min_x=LLONG_MAX;
    for (int i = 1; i*i <= n; i++)
    {
        if(n%i==0){
            int x=n/i;
            min_x=min(min_x,x);
            // debug(i)
            // debug(n/i)
            // debug(min_x)
            // debug("=")
        }
        
        
    }
    int did=n/min_x;
    int ans=(did-1)+(min_x-1);
    cout<<ans<<endl;
    //debug(min_x)
    
}

void test(){
    int t;cin>>t;
    while(t--){
        solve();
    }
}


int32_t main(){
    //test();
    solve();
    return 0;
}