#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b;
    int t;
    
    cin>>t;
    for(int i=0;i<t;i++){
        cin>>a>>b;
        int cnt=0;
        while(a % b != 0) {

            a++;
            cnt++;
            
        }
        cout << cnt <<endl;
    }
    return 0;
}