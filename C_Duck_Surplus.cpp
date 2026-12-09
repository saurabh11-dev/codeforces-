#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n;

    vector<long long> a(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    for(int i = 0; i < n - 1; i++){
        if(a[i] > a[i + 1]){

            long long k = a[i];
            long long v = a[i + 1];
            long long s = k + v;

            a[i] = v;
            a[i + 1] = s;
        }
    }

    cout << a[n - 1] << '\n';
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}