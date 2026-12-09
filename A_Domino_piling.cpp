#include<bits/stdc++.h>
using namespace std;
int main(){
    int m;
    int n;
    cin >> m >> n;
   
    int x = m*n;
    int cnt=0;
    while(x!=0 && x!=1){
        x=x-2;
        cnt++;
    }
    cout << cnt;




    return 0;

}