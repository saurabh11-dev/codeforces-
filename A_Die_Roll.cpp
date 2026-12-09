#include<bits/stdc++.h>
using namespace std;
int main (){
    int y;
    int w;
    cin >> y>>w;
    int x=max(y,w);
    int n = 7-x;
    int den = 6;
    
    int gcd = __gcd(n, den);
    cout << n / gcd << "/" << den / gcd << endl;
    return 0;
}