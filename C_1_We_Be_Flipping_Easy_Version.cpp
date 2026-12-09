#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >>n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    vector<int>b;
    for(int i=1; i<n; i++){
        int k=0;
        int k2=0;
        if(a[i] > 0) k=1;
        if(a[i+1] >0) k2=1;

        if(k!=k2){
            b.push_back(i);
        }


        
    }

}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}