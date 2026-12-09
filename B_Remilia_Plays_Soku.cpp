#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    
    while(t--){
        long long n, x1, x2, k;
        cin >> n >> x1 >> x2 >> k;
        
        long long diff = abs(x1 - x2);
        long long d = min(diff, n - diff);  // shorter arc distance
        
        long long ans = min(d + k, n / 2);
        cout << ans << "\n";
    }
    
    return 0;
}