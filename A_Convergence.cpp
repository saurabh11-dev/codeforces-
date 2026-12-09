#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> v(n);

        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }

        sort(v.begin(), v.end());

        int max_freq = n;

        int i = 0;
        while (i < n) {
            int j = i;

            while (j < n && v[j] == v[i]) {
                j++;
            }

            int left = i;
            int right = n - j;

            max_freq = min(max_freq, max(left, right));

            i = j;
        }

        cout << max_freq << '\n';
    }

    return 0;
}