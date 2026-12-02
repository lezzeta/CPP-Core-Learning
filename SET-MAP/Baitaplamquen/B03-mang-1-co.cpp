#include <bits/stdc++.h>

using namespace std;
//dem mang 1 mang ko thuoc mang 2
int main()
{
    int t; cin >> t;
    while(t--)
    {
        int n,m;
        cin >> n >> m;
        int a[n], b[m];
        for(int &x : a) cin >> x;
        set<int>se;
        for (int i = 0; i < m; i++) {
            int x; cin >> x;
            se.insert(x);
        }
        bool check = false;
        for (int x : a) {
            if(se.find(x) == se.end()){
                cout << x << " ";
                check = true;
            }
        }
        if (!check) cout << "NOT FOUND\n";
        else cout << endl;
    }
    return 0;
}
