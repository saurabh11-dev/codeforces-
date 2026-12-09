#include<bits/stdc++.h>
using namespace std;

using ll = long long;

ll ans;

void solve(string cur, int len, int x1, int x2, ll a) {

    if(cur.size() > 0) {

        // avoid leading zero
        if(cur.size() > 1 && cur[0] == '0')
            return;

        ll num = stoll(cur);

        ans = min(ans, abs(a - num));
    }

    if(cur.size() == len)
        return;

    solve(cur + char(x1 + '0'), len, x1, x2, a);
    solve(cur + char(x2 + '0'), len, x1, x2, a);
}

int main() {

    int t;
    cin >> t;

    while(t--) {

        ll a;
        int n;

        cin >> a >> n;

        int x1, x2;
        cin >> x1 >> x2;

        ans = 1e18;

        int len = to_string(a).size();

        // check nearby lengths
        for(int i = max(1, len - 1); i <= len + 1; i++) {
            solve("", i, x1, x2, a);
        }

        cout << ans << endl;
    }
}