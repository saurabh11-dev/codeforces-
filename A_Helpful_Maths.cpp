#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;
    
    for (int i = 0; i < s.size() - 2; i += 2) { 
        if (s[i] > s[i + 2]) {
            swap(s[i], s[i + 2]);
        }
    }
    
    cout << s;
    return 0;
}
