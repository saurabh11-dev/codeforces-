#include <bits/stdc++.h>
using namespace std;

int main() {
    int k, w;
    long long n;
    
    cin >> k >> n >> w;

    // If no cost or no bananas needed, borrow = 0
    if (k == 0 || w == 0) {
        cout << 0 << endl;
        return 0;
    }

    // Use long long for calculations to prevent overflow
    long long totalCost = (long long) k * w * (w + 1) / 2;
    long long borrow = totalCost - n;

    // Ensure borrow is non-negative
    cout << max(0LL, borrow) << endl;

    return 0;
}
