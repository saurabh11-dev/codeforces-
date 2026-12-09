#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin >>a[i];
    }
    for(int i=0;i<n-1;i++){
        if(a[i] < a[i+1]){
            a[i+1]=a[i];
        }
    }
    int ans =0;
    for(auto it: a){
        ans+=it;
    }
    cout <<ans <<endl;

}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}