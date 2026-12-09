#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        int one = 0, two = 0, zero = 0;

        for(int i = 0; i < n; i++) {
            cin >> a[i];

            if(a[i] == 0) zero++;
            else if(a[i] == 1) one++;
            else two++;
        }

        int ans = 0;

      
        ans += zero;

       
        int p = min(one, two);
        ans += p;

        one -= p;
        two -= p;

       
        ans += one / 3;
        ans += two / 3;

        cout << ans << "\n";
    }
}