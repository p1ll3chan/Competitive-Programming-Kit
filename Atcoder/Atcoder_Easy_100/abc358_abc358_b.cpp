#include <bits/stdc++.h>
using namespace std;
#define ll long long
typedef vector<int> vi;
typedef pair<int,int> pi;
#define f first
#define s second
#define pb push_back
#define r(i, a, b) for (int i = a; i < b; ++i)



int main()
{
    int n,a;
    cin>>n>>a;
    int pre=0;
    r(i,0,n){
        int t;
        cin>>t;;
        int man=max(pre,t)+a;;
        cout<<man<<"\n";
        pre=man;
    }

    

return 0;
}