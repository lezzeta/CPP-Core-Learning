/*
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
}
*/
#include <bits/stdc++.h>

using namespace std;

bool pt(long long n)
{
    if (n < 0)
    {
        n = n*(-1);
    }
    while (n >= 10) {
        n /= 10;
    }
    return n % 2 == 0;
}

int main()
{
    int n;
    cin >> n;
    vector<long long>ds;
    for (long long i = 1; i <= n; i++)
    {
        long long x;
        cin >> x;

        if(pt(x)) {
            ds.push_back(x);
        }
    }
    for (long long i = 0; i < ds.size(); i++) {
        cout << ds[i] << " ";
    }
}
