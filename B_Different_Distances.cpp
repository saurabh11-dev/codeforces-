#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a;
    
    
    for (int i = 1; i <= n; i++) a.push_back(i);
  
    vector<int> b2;
    for (int i = n; i >= 1; i--) b2.push_back(i);
  
    if (n % 2 != 0) {
        int m = (n + 1) / 2;
     
        for(int i = 0; i < n - 1; i++) {
            if(b2[i] == m + 1 && b2[i+1] == m) {
                swap(b2[i], b2[i+1]);
                break;
            }
        }
    }
    for (int x : b2) a.push_back(x);
    

    for (int i = 1; i <= n; i++) a.push_back(i);
    
    for (int i = 1; i <= n; i++) a.push_back(i);
  
    for (int i = 0; i < 4 * n; i++) {
        cout << a[i] << (i == 4 * n - 1 ? "" : " ");
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) solve();
    return 0;
}