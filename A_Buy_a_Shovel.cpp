#include <iostream>
using namespace std;

int main() {
    int k, r;
    cin >> k >> r;

    int x = 1;
    while (true) {
        int last_digit = (k * x) % 10;
        if (last_digit == r || last_digit == 0) {
            cout << x;
            break;
        }
        x++;
    }

    return 0;
}
