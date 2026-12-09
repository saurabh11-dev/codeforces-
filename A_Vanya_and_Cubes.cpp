#include <iostream>
using namespace std;

// Function to return the sum of first `h` natural numbers
int sum(int h) {
    return (h * (h + 1)) / 2;  // Formula for sum of first h natural numbers
}

int main() {
    int n;
    cin >> n;

    int height = 0, used_cubes = 0;

    while (used_cubes + sum(height + 1) <= n) { 
        height++;  // Increase height
        used_cubes += sum(height);  // Add cubes for this level
    }

    cout << height << endl;
    return 0;
}
