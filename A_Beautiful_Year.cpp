#include <iostream>

using namespace std;

int main() {
    int y;
    cin >> y;
    int x = y + 1;

    while (true) {
        int temp = x;
        int digits[4];


        for (int i = 0; i < 4; i++) {
            digits[i] = temp % 10;
            temp /= 10;
        }


        bool unique = true;
        for (int i = 0; i < 4; i++) {
            for (int j = i + 1; j < 4; j++) {
                if (digits[i] == digits[j]) {
                    unique = false;
                    break;
                }
            }
            if (!unique) {
                break;
            }
        }

        if (unique) {
            cout << x << endl;
            break;
        }

        x++;
    }

    return 0;
}