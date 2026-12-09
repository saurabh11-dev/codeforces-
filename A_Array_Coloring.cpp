#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    int even = 0, odd = 0;

    for (int i = 0; i < t; i++) {
        int m;
        cin >> m;
        
        if (m % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    
    if (odd % 2 == 0) {
        cout << "YES"<<endl;
    } else {
        cout << "NO"<< endl;
    }

    return 0;
}
