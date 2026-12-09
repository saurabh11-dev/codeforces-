#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    
    if (!(cin >> t)) return 0;

    for(int i=0; i<t; i++) {
        int n;
        cin >> n;
        
        
        vector<long long> a(n); 
        
        for(int j=0; j<n; j++) {
            cin >> a[j];
        }
        
        for(int j=0; j<n; j++) {
            int g=0;
            int s=0;
            for(int k=j+1; k<n; k++) {
                if(a[j] > a[k]) {
                    g++;
                }
                else if(a[j] < a[k]) {
                    s++;
                }
            }
            cout << max(g, s) << " ";
        }
        cout << endl;
    }
    return 0;
}