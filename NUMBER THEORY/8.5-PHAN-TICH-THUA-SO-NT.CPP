#include <bits/stdc++.h>

using namespace std;
// 60 = 2*2*3*5
void phantich(int n)
{
    if(n <= 0) {
        throw invalid_argument("n khong phai so nguyen duong");
    }

    for (int i = 2; i*i <= n; i++) {
        while (n%i==0) {
            cout << i << " ";
            n/=i;
        }
    }
    if(n > 1) {
        cout << n << " ";
    }
}

int main()
{
    int n; cin >> n;
    phantich(n);
}
