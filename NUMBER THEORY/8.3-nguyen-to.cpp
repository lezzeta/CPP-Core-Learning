#include <bits/stdc++.h>

using namespace std;

bool sang_nt(int n)
{
    if (n <= 1) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if(n%i == 0) {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    int dem = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        if(sang_nt(a[i])) {
            dem+=1;
        }
    }
    cout << dem;
}

