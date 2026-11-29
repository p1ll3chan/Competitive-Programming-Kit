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
#define fn(a,b) for (int i = a; i > b; --i)
#define sum_all(x) accumulate((x).begin(), (x).end(), 0LL)
 
 int paln(int n,vector<string> &v){
    
    for (int i = 0; i < n; i++)
    {
        v.push_back("-");
    }
    return 0;
    
 }
 
void solve() {
    int n;cin>>n;
    vector<string> v;
    int mid=n/2;
    if(n%2==0){
        paln(n,v);
        v[mid]="=";
        v[mid-1]="=";
    }else{
        paln(n,v);
        v[mid]="=";
    }
    for(string i:v){
        cout<<i;
    }
    
    
}
 
 
 
int32_t main() {
    solve();
    return 0;
}
