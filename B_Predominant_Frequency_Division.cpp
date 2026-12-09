#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin >> n; 
    vector<int> a(n);

    for(int i = 0; i < n; i++){
        cin >> a[i];
    }

    int one = 0, two = 0, three = 0;

    for(int i = 0; i < n; i++){

        if(a[i] == 1) one++;
        else if(a[i] == 2) two++;
        else three++;

        if(one >= (two + three)){

          
            int o = 0, t = 0, th = 0;

            for(int j = i + 1; j < n; j++){

                if(a[j] == 1) o++;
                else if(a[j] == 2) t++;
                else th++;

                
                if(o + t >= th && j != n - 1){
                    cout << "YES\n";
                    return;
                }
            }
        }
    }

    cout << "NO\n";
}

int main(){
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}