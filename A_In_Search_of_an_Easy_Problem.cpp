#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >>n;
    int p;
    int cnt=0;
    for(int i=0;i<n;i++){
        cin >>p;
        if(p==1){
            cout << "HARD";
            break;
        }
        else{
            cnt++;
        }

    }
    if(cnt==n){
        cout << "EASY";
    }


    return 0;

}