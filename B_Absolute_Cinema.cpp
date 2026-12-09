#include<bits/stdc++.h>
using namespace std;
using ll= long long;

void solve(){
    ll n;
    cin >>n;
    vector<ll> a(n);
    vector<ll>b(n);
    for(ll i = 0; i < n; i++){
        cin >> a[i];
    }
    for(ll i=0; i<n; i++){
        cin >> b[i];
    }
    ll sum=0;
    ll maxi=INT_MIN;
    for(ll i=0; i<n; i++){
        if(a[i] > b[i]){
            swap(a[i], b[i]);
        }
        sum +=b[i];
        maxi = max(maxi, a[i]);
    }
    sum += maxi;
    cout << sum << endl;
}

int main(){
    int t;
    cin >>t;
    while(t--){
        solve();

    }
}