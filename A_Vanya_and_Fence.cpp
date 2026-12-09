#include<bits/stdc++.h>
using namespace std;
int main(){
    int n, h;
    int a;
    int cnt=0;
    cin >> n>> h;
    for(int i=0;i<n;i++){
        cin >>a;
        if(a> h){
            cnt++;
        }
    }
    int y= n+cnt;
    cout << y
    
    ; 


    return 0;

}