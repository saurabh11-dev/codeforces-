#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >>n;
    int p;
    for(int i=0;i<n;i++){
        cin >>p;
        if(p<= 1399){
            cout << "Division 4\n";

        }
        else if(p<=1599 && p>=1400){
            cout << "Division 3\n";
           
        }
        else if(p<=1899 && p>=1600){
            cout << "Division 2\n";
        
        }
        else if (p>=1900){
            cout << "Division 1\n";
            
        }
    

    }
    
    return 0;

}