#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t; cin >> t;
    while(t--)
    {
        int n; cin >> n;
        /*
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a,a+n);
        int q;
        cin >> q;
        while(q--) {
            int x;
            cin >> x;
            if(binary_search(a,a+n,x)) {
                cout << "YES\n";
            }
            else {
                cout << "NO\n";
            }
        }
        */
        set<int>se;
        for (int i = 0; i< n; i++) {
            int x; cin >> x;
            se.insert(x);
        }
        int q; cin >> q;
        while(q--) {
            int u; cin >> u;
            if(se.count(u) == 1) {
                cout << "YES\n";
            }
            else {
                cout << "NO\n";
            }
        }
    }
}
