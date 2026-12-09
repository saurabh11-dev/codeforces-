#include <iostream>
using namespace std;

int main() {
    int n;
    string s;
    string s1 = "codeforces";
    
    cin >> n;
    
    for (int i = 0; i < n; i++) {
        cin >> s;
        int cnt = 0;
        
        for (int j = 0; j < s.size(); j++) {
            if (s[j] != s1[j]) {
                cnt++;
            }
        }
        
        cout << cnt << endl;
    }

    return 0;
}
