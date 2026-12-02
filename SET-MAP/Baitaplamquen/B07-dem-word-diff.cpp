#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t; cin >> t;
    cin.ignore();
    while(t--)
    {
        string s;
        cin >> s;
        getline(cin,s);
        stringstream ss(s);
        string word;
        map<string, int>mp;
        while(ss >> word)
        {
            mp[word] = true;
        }
        cout << mp.size() << endl;
    }
}
