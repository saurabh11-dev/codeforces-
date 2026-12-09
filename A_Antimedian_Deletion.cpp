#include <bits/stdc++.h>
using namespace std;

int main() {
   

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<int> p(n), pos(n + 1);

       
        for (int i = 0; i < n; i++) {
            cin >> p[i];
            pos[p[i]] = i;
        }

        
        for (int x = 1; x <= n; x++) {
            int i = pos[x];

            int smaller_left = 0, smaller_right = 0;
            int larger_left = 0, larger_right = 0;

            // count elements
            for (int j = 0; j < n; j++) {
                if (p[j] < x) {
                    if (j < i) smaller_left++;
                    else if (j > i) smaller_right++;
                } else if (p[j] > x) {
                    if (j < i) larger_left++;
                    else if (j > i) larger_right++;
                }
            }

            int ans = 1 + min(smaller_left + larger_right,
                              smaller_right + larger_left);

            cout << ans << " ";
        }

        cout << "\n";
    }

    return 0;
}