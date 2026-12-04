#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    int a[n+5];
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    int l,r;
    cin >> l >> r;
    int dem = 0;
    for (int i = l; i <= r; i++) {
        if (a[i] % 2 == 0) dem++;
    }
    cout << dem;
}
