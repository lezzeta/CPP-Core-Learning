#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n+5];
        map<long long,int>mp;
        for (int i = 0; i < n; i++)
        {
            long long x;
            cin >> x;
            mp[x]++;
        }
        long long res = 0;
        long long fre = INT_MIN;
        for (auto it : mp)
        {
            if(it.second > fre) {
                fre = it.second;
                res = it.first;
            }
        }
        cout << res << " " << fre << "\n";
    }
    return 0;
}
