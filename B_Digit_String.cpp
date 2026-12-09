#include<bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    string s;
    cin >> s;

    int n = s.size();
    int one = 0;
    int two = 0;
    int three = 0;
    int four = 0;
    int count = 0;

    for(int i = 0; i < n; i++){

        if(s[i] == '1'){
            one++;
        }
        else if(s[i] == '2'){
            two++;
        }
        else if(s[i] == '3'){
            three++;
        }
        else if(s[i] == '4'){
            four++;
        }

        if(s[i] == '2' && one > 0){
            count++;
            one--;
        }
        else if(s[i] == '2' && three > 0){
            count++;
            three--;
        }
        else if(s[i] == '4' && two > 0){
            count++;
            two--;
        }
        else if(s[i] == '4' && four > 0){
            count++;
            four--;
        }
    }

    cout << count << endl;
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }
}