#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;
    string a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a,a+n);
    for (string x: a) {
        cout << x << " ";
    }
    cout << "\n";
    string s;
    getline(cin,s);
    sort(s.begin(), s.end());
    cout << s << endl;
}
