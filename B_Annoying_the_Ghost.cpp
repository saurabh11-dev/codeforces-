#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> b(n);

    for(int i = 0; i < n; i++)
    cin >> a[i];

    for(int i = 0; i < n; i++)
    cin >> b[i];

    ll ans = 0;

    for(int i = 0; i < n; i++){

        int idx = i;

        while(idx < n && a[idx] > b[i]){
            idx++;
        }

        if(idx == n){
            cout << -1 << '\n';
            return;
        }

        for(int k = idx; k > i; k--){
            swap(a[k], a[k - 1]);
            ans++;
        }
    }

    cout << ans << '\n';
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}