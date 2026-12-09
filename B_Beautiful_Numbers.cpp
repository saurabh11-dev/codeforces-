#include<bits/stdc++.h>
using namespace std;
using ll = long long;


void solve(){
  ll n;
  cin >> n;
  string s = to_string(n);
  int k=s[0]-'0';
  int count=0;
  for(int i=1 ; i<s.size(); i++){
    if(s[i]-'0' == k){
        count++;
    }


  }
      int ans=0;
    ans += s.size();
    ans -=count;
    ans --;
    cout << ans << endl;


}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }

}