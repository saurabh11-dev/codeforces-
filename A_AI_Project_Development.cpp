#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n , x, y, z;
    cin >> n >> x >> y >> z;

    int original_n = n;
    int ans = 0;

    int k = x * z;

    if(n <= k){
        ans += (n + x - 1) / x;
    }
    else{
        ans += z;
        n -= k;
        int np = 10 * y + x;
        ans += (n + np - 1) / np;
    }

    int withoutAI = (original_n + (x + y) - 1) / (x + y);

    cout << min(ans, withoutAI) << endl;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}