#include<bits/stdc++.h>
using namespace std;

int solve1(vector<int>& a, int k){

    int ans = 0;
    for(int i = 0; i < a.size(); i++){
        int v = abs(a[i] - k);
        ans = max(ans, v);
    }
    return ans;
}

void solve(){
    int n;
    cin >> n;

    vector<int> a(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    int limit = a[n - 1];

    int ans = INT_MAX;

    for(int k = 0; k <= limit; k++){
        int val = solve1(a, k);
        ans = min(ans, val);
    }

    cout << ans << '\n';
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}