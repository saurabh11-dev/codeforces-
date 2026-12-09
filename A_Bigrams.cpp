#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n;
    cin >> n;
    int pair=0;
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    bool flag= false;
    for(auto it: a){
        if(it >= 3){
            flag = true;
            break;

        }
        if(it >=2){
            pair ++;
        }
    }
    if(flag || pair >= 2){
        cout << "YES" << endl;
    }
    else{
        cout << "NO" << endl;
    }
}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}