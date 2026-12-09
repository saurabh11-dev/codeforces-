#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >>n;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >>a[i];
    }
    int mini=INT_MAX;
    int maxi=INT_MIN;
    for(auto it: a){
        mini=min(mini, it);
        maxi=max(maxi, it);
    }
    if(mini == maxi){
        cout << 1 <<endl;
        return;
    }
    cout << maxi-mini+1 <<endl;
}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}
