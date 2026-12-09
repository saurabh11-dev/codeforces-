#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n ;
    cin >>n;
    vector<int> a(n);
    for(int i=0; i<n; i++){
        cin >>a[i];
    }
    bool flag = false;

    int pairp=0;
    int pairn=0;
    int sum=0;
    for(int i=0; i<n-1; i++){
        sum += a[i];
        if(a[i]==1 && a[i+1]==1){
            pairp+=2;
        }
        else if(a[i]==-1 && a[i+1]==-1){
            pairn+=2;
        }
    }
    sum += a[n-1];

    if(sum < 0  && (sum + pairn) >=0){
        flag = true;

    }
    else if(sum > 0 && (sum - pairp) <= 0){
        flag = true;
    }
    if(sum == 0){
        flag = true;
    }

    if(flag){
        cout <<"YES\n";
    }
    else{
        cout <<"NO\n";
    }





    
}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}
