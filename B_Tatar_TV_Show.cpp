#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    for(int r = 0; r < k; r++){
        int cnt = 0;

        for(int i = r; i < n; i += k){
            if(s[i] == '1') cnt++;
        }

        if(cnt & 1){
            cout << "NO\n";
            return;
        }
    }

    cout << "YES\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}