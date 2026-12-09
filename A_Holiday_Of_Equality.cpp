#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >>n;
    int cnt=0;
    int arr[n];
    for(int i=0;i<n;i++){
        cin >>arr[i];


    }
    int x = *max_element(arr, arr + n);
    
    for(int i=0;i<n;i++){
        while(arr[i]!=x){
            cnt++;
            arr[i]+=1;
        }
    }
    cout <<cnt;

    return 0;
}