#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >>t;
    int x,y;
    int k;
    for(int i=0;i<t;i++){
        cin>>k;
        x=k%10;
        k=k/10;
        y=k%10;
        cout << x+y<<endl;


    }
    return 0;
    
    

}
