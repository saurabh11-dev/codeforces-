#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    for(int i = 0; i < t; i++) {
        int n;
        cin >> n;

        string s;
        cin >> s;

        int open = 0, close = 0;

        for(char it : s) {
            if(it == ')') close++;
            else open++;
        }

        if(open == close)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}