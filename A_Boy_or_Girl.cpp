#include<bits/stdc++.h>
using namespace std;
int main(){
    string  name;
    cin >> name;
    int cnt=0;
    for(int i=1;i<=name.size();i++){
        if(name[0]!=name[i])
        cnt++;
    }
    if((cnt+1)%2==0){
        cout << "CHAT WITH HER!";
    }
    else{
        cout << "IGNORE HIM! ";
    }



    return 0;

}