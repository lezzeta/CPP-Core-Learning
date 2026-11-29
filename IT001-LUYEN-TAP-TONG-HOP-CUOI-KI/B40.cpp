#include <bits/stdc++.h>

using namespace std;

int uocchung(int a, int b)
{
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main()
{
    int num1, den1, num2, den2;
    cin >> num1>> den1>> num2>> den2;
    //1. the first fraction reduced;
    int uc1 = uocchung(num1,den1);
    int tu1 = num1/uc1;
    int mau1 = den1/uc1;
    cout << tu1  << " " << mau1 << "\n";

    //2. the second fraction reduced;
    int uc2 = uocchung(num2,den2);
    int tu2 = num2/uc2;
    int mau2 = den2/uc2;
    cout << tu2 << " " << mau2 << "\n";

    //3. the sum;
    int mau_sum = mau1*mau2;
    int tu_sum = mau1*tu2 + mau2*tu1;
    int uc_sum = uocchung(mau_sum,tu_sum);
    cout << tu_sum/uc_sum << " " << mau_sum/uc_sum << "\n";

    //4. the difference (first minus second);
    int mau_diff = mau_sum;
    int tu_diff = mau2*tu1 - mau1*tu2;
    int uc_diff = uocchung(mau_diff,tu_diff);
    if (tu_diff == 0) {
        cout << 0 << " " << 1 << "\n";
    }
    else {
        cout << tu_diff/uc_diff << " " << mau_diff/uc_diff << "\n";
    }

    //5. the product;
    int tu_n = tu1*tu2;
    int mau_n = mau1*mau2;
    int uc_n = uocchung(tu_n,mau_n);
    cout << tu_n/uc_n << " " << mau_n/uc_n << "\n";

    //6. the quotient (first divided by second).
    int tu_t = tu1*mau2;
    int mau_t = mau1*tu2;
    int uc_t = uocchung(tu_t,mau_t);
    cout << tu_t/uc_t << " " << mau_t/uc_t << "\n";
}
