#include<bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    const long long mod = 676767677;

    while(t--) {

        int n;
        cin >> n;

        vector<long long> nums(n);

        for(int i = 0; i < n; i++) {
            cin >> nums[i];
        }

        long long ans = 1;
        for(int i=0;i<n;i++){
            if(nums[i]>1){
                ans+=nums[i];
            }
        }
        if(nums[n-1]==1){
            ans++;
        }
        ans= ans % mod;
        cout << ans-1 << endl;
    }
}