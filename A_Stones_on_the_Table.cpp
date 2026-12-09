#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    string s;
    cin >>n;
    cin >>s;
    int cnt=0;
    for(int i=0;i<s.size();i++){
        if(s[i]==s[i+1]){
            cnt++;
        }
    }
    cout << cnt;

    return 0;

}
