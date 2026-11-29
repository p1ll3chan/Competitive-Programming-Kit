#include <bits/stdc++.h>
using namespace std;



void solve(){
  string s;cin>>s;
  int first_s=s[0]-'0';
  int next_s=s[2]-'0';
  if(next_s<8) next_s++;
  else if(first_s<8 && next_s==8){
   first_s++; 
   next_s=1; 
  }
   cout<<first_s<<"-"<<next_s<<endl;
} 


void test(){
  int t;cin>>t;
  while(t--){
    solve();
  }
}

int main(){
  solve();
  //test();

  return 0;
}