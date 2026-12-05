#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    long long x, mx;
    cin >> mx;
    int cnt = 1;

    for (int i = 2; i <= n; i++) {
        cin >> x;
        if (x > mx) {
            mx = x;
            cnt = 1;
        } else if (x == mx) {
            cnt++;
        }
    }

    cout << mx << ' ' << cnt << '\n';
    return 0;
}
