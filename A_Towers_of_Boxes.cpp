#include<bits/stdc++.h>
using namespace std;


void solve(){
    int n, m , d;
    cin >> n >> m >> d;
    int tower=0;

    if(m > d){ 

        cout << n << endl;
        return;
    }


    while(n > 0){
        int left= d/m;
        tower++;
        n-=left;
        n--;


    }
    cout << tower << endl;
}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();
    }
}