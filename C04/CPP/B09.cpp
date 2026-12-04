#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    vector<int>ds;
    for (int i = 1; i <= n; i++) {
        if (a[i] > abs(a[i+1])) {
            ds.push_back(a[i]);
        }
    }
    cout << ds.size() << "\n";
    for (int i = 0; i < ds.size(); i++) {
        cout << ds[i] << " ";
    }
}
