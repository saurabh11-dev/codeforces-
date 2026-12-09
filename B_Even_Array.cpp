#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    int o=0;
    int e=0;
    cin>>t;
    while(t--){
        int x;
        cin >>x;
        int y;
        for(int i=0;i<x;i++){
            cin >>y;
            if(y%2==0){
                o++;
            }
            else{
                e++;
            }
            

        }
    }
    return 0;
}