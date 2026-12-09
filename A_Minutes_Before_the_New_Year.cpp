#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >>t;
    int m,n;
    for(int i=0;i<t;i++){
        cin >>m >> n;
        int x= (23-m)*60 +(60- n);
        cout <<x<<endl;
        
    }

    return 0;

}