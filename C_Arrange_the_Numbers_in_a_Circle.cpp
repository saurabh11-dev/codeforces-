#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n;
    cin >> n;

    vector<ll> a(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    ll ans = 0;
    ll chance = 0;

    for(int i = 0; i < n; i++){
        if(a[i] >= 2){
            ans += a[i];
            chance += a[i] / 2;
        }
    }

    for(int i = 0; i < n; i++){
        if(a[i] == 1 && chance > 0){
            ans++;
            chance--;
        }
    }

    if(ans < 3){
        cout << 0 << '\n';
    }
    else{
        cout << ans << '\n';
    }
}

int main(){
    int multTestQ;
    cin >> multTestQ;

    while(multTestQ--){
        solve();
    }

    return 0;
}