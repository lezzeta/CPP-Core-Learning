#include <bits/stdc++.h>

using namespace std;

//sort(a,a+n), sort(a+x, a+y) ==> a[x, y-1]
//sort(a.begin(), a.end()), sort(a.begin()+x, a.begin()+y) ==> a[x, y-1]

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a,a+n+1);
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << "\n";
    sort(a, a+n, greater<int>());
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}
