#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<long long>a(n), b(n);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++)
    {
        cin >> b[i];
    }
    sort(a.begin(), a.end());
    a.erase(unique(a.begin(), a.end()), a.end());
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());

    vector<long long> res;
    set_symmetric_difference(
        a.begin(), a.end(),
        b.begin(), b.end(),
        back_inserter(res)
    );
    cout << res.size() << endl;
    for (int i = 0; i < (int)res.size(); i++) {
        cout << res[i] << " ";
    }

}
