#include<bits/stdc++.h>
using namespace std;
#define int long long
#define debug(x) cout<<#x<<" = "<<(x)<<endl;
void solve(){
    int n,a,b;cin>>n>>a>>b;
    if((a%2) == (b%2)){
        cout<<(b-a)/2<<endl;
    }else{
        int min_x=min(a-1,n-b);
        cout<<min_x+1+((b-a-1)/2)<<endl;
    }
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