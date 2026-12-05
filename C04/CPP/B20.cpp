#include <bits/stdc++.h>

using namespace std;

bool check(int n)
{
    if (n < 0) return false;
    long long original = n;
    long long reversed = 0;

    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }

    return original == reversed;
}

int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int x;
        cin >> x;
        if(check(x))
        {
            cout << 1 << "\n";
        }
        else cout << 0 << "\n";
    }
}
