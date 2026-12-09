#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    int arr[n][3];
    for(int i=1;i<=n;i++){
        for(int j=0;j<3;j++){
            cin >> arr[i][j];
        }
    }
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(arr[i][0]+arr[i][1]+arr[i][2]  >=2 )
{
    cnt++;
} 
    }
cout << cnt;   



    return 0;

}