#include <bits/stdc++.h>

using namespace std;

void gcd(int n, int m)
{
    //NEU NHO HON 0
    if(n < 0 || m < 0) {
        throw invalid_argument("so khong hop le");
    }
    while(m!=0)
    {
        int r;
        r = n % m;
        n = m;
        m = r;
    }
    cout << n;

}

int main()
{
    int n,m; cin >> n >> m;
    gcd(n,m);
}
