#include <bits/stdc++.h>

using namespace std;

long long lcm(long long a, long long b)
{
    if(a==b || b == 0) return 0;
    return llabs(a / gcd(a,b)*b);
}

int main()
{
    long long a,b;
    cin >> a >> b;
    cout << lcm(a,b);
}
