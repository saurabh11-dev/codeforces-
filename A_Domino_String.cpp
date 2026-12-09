#include<bits/stdc++.h>
using namespace std;
void  find(string temp){

    int n = temp.size();

    int count =1;
    int i=0;

    while(i<n && temp[i+1] == temp[i]){
        count++;
        i++;
    }
    cout  << count << endl;
}

int main(){

    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        string temp;
        cin >> temp;

        find(temp);
        
    }

    return 0;
}