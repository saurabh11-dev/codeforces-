#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;

        vector<int> nums(n);

        for(int j = 0; j < n; j++) {
            cin >> nums[j];
        }

        vector<int> d6, d2, d3, other;

        for(auto it : nums) {
            if(it % 6 == 0) {
                d6.push_back(it);
            }
            else if(it % 2 == 0) {
                d2.push_back(it);
            }
            else if(it % 3 == 0) {
                d3.push_back(it);
            }
            else {
                other.push_back(it);
            }
        }

        for(auto it : d6) {
            cout << it << " ";
        }

        for(auto it : d2) {
            cout << it << " ";
        }

        for(auto it : other) {
            cout << it << " ";
        }

        for(auto it : d3) {
            cout << it << " ";
        }

        cout << endl;
    }
}