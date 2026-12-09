#include<bits/stdc++.h>
using namespace std;
int main(){
    int a;
    cin >> a;
    int b;
    int n=0;
    cin >>b;
    while(a<=b){
        a*=3;
        b*=2;
        n++;

    }
    cout << n;
    return 0;

}