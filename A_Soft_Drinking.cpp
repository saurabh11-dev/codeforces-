#include<bits/stdc++.h>
using namespace std;
int  main(){
    int n, k, l, c, d, p, nl, np;
    cin >>n>> k>> l>> c>> d>> p>> nl>> np;
    int y=( k*l)/(n*nl);
    int z= p/(np*n);
    int x= (c*d)/n;
    cout << min(x, min(y, z));



    return 0;


}

