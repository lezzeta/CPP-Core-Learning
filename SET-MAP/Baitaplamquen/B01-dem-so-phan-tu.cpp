#include <bits/stdc++.h>

using namespace std;

//dem so luong phan tu khac nhau trong mang

/*
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n; cin >> n;
        set<int>se;
        for(int i = 0; i < n; i++) {
            int x; cin >> x;
            se.insert(x);
        }
        cout << se.size() << endl;
    }

}
*/

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n; cin >> n;
        map<int,bool>mp;
        for(int i = 0; i < n; i++) {
            int x; cin >> x;
            mp[x]= true;
        }
        cout << mp.size() << endl;
    }

}
