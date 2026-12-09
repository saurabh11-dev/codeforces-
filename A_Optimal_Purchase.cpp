#include<bits/stdc++.h>
using namespace std;
using ll = long long;

void solve(){
    int n, a, b;
    cin >> n >> a >> b;
    ll ans = 0;

    double x = (double)b / 3;

    if(a < x){
        ans = 1LL * a * n;
    }
    else{
        int pair = n / 3;
        int rem = n % 3;

        ans = 1LL * pair * b;

        if(rem * a >= b){
            ans += b;
        }
        else{
            ans += 1LL * rem * a;
        }
    }

    cout << ans << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}