#include<bits/stdc++.h>
#include <iostream>
using namespace std;

int main() {
    int n;
    int bill;
    int cnt1 = 0, cnt2 = 0, cnt3 = 0, cnt4 = 0, cnt5 = 0;

    cin >> n;

    if (n >= 100) {
        cnt1 = n / 100;
        n = n % 100;
    }
    if (n >= 20) {
        cnt2 = n / 20;
        n = n % 20;
    }
    if (n >= 10) {
        cnt3 = n / 10;
        n = n % 10;
    }
    if (n >= 5) {
        cnt4 = n / 5;
        n = n % 5;
    }
    if (n >= 1) {
        cnt5 = n / 1;
        n = n % 1;
    }

    bill = cnt1 + cnt2 + cnt3 + cnt4 + cnt5;
    cout << bill;

    return 0;
}
