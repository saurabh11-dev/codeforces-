#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    while(t--){
        int n;
        long long c, k;
        cin >> n >> c >> k;
        
        vector<long long> a(n);
        for (int j = 0; j < n; j++){
            cin >> a[j];
        }
        
        sort(a.begin(), a.end());
        
        long long count = c;
        
        for(int j = 0; j < n; j++){
            if(a[j] <= count){
                
                long long use = min(k, count - a[j]);
                
              
                count += (a[j] + use);
                
               
                k -= use;
            } else {
                break;
            }
        }
        
        cout << count << endl;
    }
    return 0;
}