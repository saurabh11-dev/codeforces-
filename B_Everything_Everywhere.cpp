#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin >>t;
    for(int i=0;i<t;i++){
        int n;
        cin >>n;
        vector<int> a(n);
        for(int j=0;j<n;j++){
            cin >>a[j];
        }
        int ans=0;
        for(int i=0;i<n-1;i++){
            int k=a[i];
            int k2=a[i+1];
            int diff=abs(k-k2);
            int g=gcd(k,k2);
            if(g==diff) ans++;
        }
        cout << ans <<endl;

    }
}