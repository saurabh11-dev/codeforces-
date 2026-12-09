#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;

void solve() {
    long long a, b, x;
    cin >> a >> b >> x;
    if(a==b){
        cout << 0 <<endl;
        return;
    }
   
    vector<long long> A;
    long long temp_a = a;
    while (true) {
        A.push_back(temp_a);
        if (temp_a == 0) break;
        temp_a /= x;
    }

    vector<long long> B;
    long long temp_b = b;
    while (true) {
        B.push_back(temp_b);
        if (temp_b == 0) break;
        temp_b /= x;
    }
    
    long long min_ops = -1;
    

    for (size_t i = 0; i < A.size(); ++i) {
        for (size_t j = 0; j < B.size(); ++j) {
            
           
            long long current_cost = i + j + abs(A[i] - B[j]);
            
            if (min_ops == -1 || current_cost < min_ops) {
                min_ops = current_cost;
            }
        }
    }
    
    cout << min_ops << "\n";
}

int main() {
    
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}