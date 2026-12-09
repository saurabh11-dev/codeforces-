#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    int num;

    cin >> t;
    for (int i = 0; i < t; i++)
    {
        cin >> num;
        int sum1 = 0;
        int sum2 = 0;
        for (int i = 0; i < 3; i++)
        {
            sum1 += num % 10;
            num = num / 10;
        }
        for (int i = 0; i < 3; i++)
        {
            sum2 += num % 10;
            num = num / 10;
        }
        if (sum1 == sum2)
        {
            cout << "YES\n";
        }
        else
            cout << "NO\n";
    }

    return 0;
}