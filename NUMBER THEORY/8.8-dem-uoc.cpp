#include <bits/stdc++.h>

using namespace std;

long long demsouoc(int n)
{
    long long ketqua = 1;
    for (int i = 2; i * i <= n; i++) {
        int somu = 0;
        while(n % i == 0)
        {
            somu++;
            n /= i;
        }
        ketqua *= (somu + 1);
    }
    if (n > 1) ketqua *= 2;
    return ketqua;
}

int main()
{
    int n;
    cin >> n;
    cout << demsouoc(n);
}
