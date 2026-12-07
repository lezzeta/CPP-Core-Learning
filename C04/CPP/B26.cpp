#include <bits/stdc++.h>

using namespace std;

long long n;

bool check(long long n)
{
    if(n < 0) return false;
    long long x = sqrt(n);
    return x*x == n;

}

int main()
{
    cin >> n;
    vector<long long>ds;
    while(n--)
    {
        long long x;
        cin >> x;
        if(check(x)){
            continue;
        }
        else {
            ds.push_back(x);
        }
    }
    for (int i = 0; i < ds.size(); i++) {
        cout << ds[i] << " ";
    }

}
