#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >> t;
   int  a, b;
   int x = b-a;
   int cnt=0;
  cin >>a>> b;
  if(b>a){
    if(x>10){
        x=x-10;
        cnt++;

    }
    cout <<cnt+1;
    else if ( x>0 && x<10){
        cout << "1";


    }
    else if( x==0){
        cout <<"0";
    }

  }
  

    return 0;

}