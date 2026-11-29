#include <bits/stdc++.h>
using namespace std;
#define ll long long
typedef vector<int> vi;
typedef pair<int,int> pi;
#define r(i, a, b) for (int i = a; i < b; ++i)
#define f first
#define s second
#define pb push_back


int main()
{
    string s,t;
    cin>>s>>t;
    r(w,1,(int)s.size()){
        r(c,0,w){
            string now="";
            for(int i=c;i<(int)s.size();i+=w){
                now+=s[i];
            }
            if(now==t){
                cout<<"Yes";
                return 0;
            }
        }
    }
    cout<<"No";
}