#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    map<int,int>ds;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        ds[a[i]]++;
    }
    for (auto it : ds)
    {
        cout << it.first << " " << it.second << endl;
    }
}
