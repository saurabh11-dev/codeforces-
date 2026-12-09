#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int k;
    int bcount=0;
    cin>>k;
    string s;
    int stack st;

    for(int i=0;i<k;i++){
        cin >>s;
        st.push(s);

    }
    while(st){
        int x=st.pop();
        for(int i=0;i<k;i++){
            if(x==s[i]){

            }
        }

    }


    return 0;

}