#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    double  p;
    double  sum=0;
    cin >>n;
    for(int i=0;i<n;i++){
        cin >>p;
        sum+=p;
    }
    ostringstream out;
    out << fixed << setprecision(12) << sum / n;
    cout << out.str() << endl;


    return 0;

}
 