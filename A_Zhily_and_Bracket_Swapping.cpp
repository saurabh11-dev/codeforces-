#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >>t;
    while(t--){
        int n;
        cin >> n;
        string s1, s2;
        cin >> s1;
        cin >> s2;
         int o1=0;
        int c1=0;
        int o2=0;
        int c2=0;
        if (s1[0] == ')' || s2[0] == ')'){
            cout << "NO" << endl;
            continue;
        }
        bool flag = true;
        for(int i =0;i<n;i++){
            if(s1[i]=='('){
                o1++;
            }
            else{
                c1++;
            }
            if(s2[i]=='('){
                o2++;
            }
            else{
                c2++;
            }
            if(c1 > o1 && o2 > c2){
                c1--;
                o2--;
                o1++;
                c2++;
            }
            else if(c2 > o2 && o1 > c1){
                c2--;
                o1--;
                o2++;
                c1++;
            }


        }
        if(o1 == c1 && o2 == c2){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }

        
    }
}


