#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t; cin >> t;
    cin.ignore();
    map<string, int>mp;
    while(t--)
    {
        string s;
        getline(cin,s);
        mp[s]++;
        for (auto it : mp)
        {
            cout << it.first << " " << it.second << endl;
        }
    }
}
