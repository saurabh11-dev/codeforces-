#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int mishkaWins = 0, chrisWins = 0;

    int m, x;
    for (int i = 0; i < n; i++) {
        cin >> m >> x;
        if (m > x) {
            mishkaWins++;
        } else if (x > m) {
            chrisWins++;
        }
    }

    if (mishkaWins > chrisWins) {
        cout << "Mishka";
    } else if (chrisWins > mishkaWins) {
        cout << "Chris";
    } else {
        cout << "Friendship is magic!^^";
    }

    return 0;
}
