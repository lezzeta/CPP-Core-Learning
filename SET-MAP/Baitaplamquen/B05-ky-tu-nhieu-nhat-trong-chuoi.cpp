#include <bits/stdc++.h>

using namespace std;

int main()
{
    int t;
    cin >> t;
    cin.ignore();
    while(t--)
    {
        string s;
        getline(cin,s);
        map<char,int>mp;
        for (int i = 0; i < s.size(); i++)
        {
            mp[s[i]]++;
        }
        char res = 0;
        int ts = INT_MIN;
        for (auto it : mp)
        {
            if(it.second > ts)
            {
                ts = it.second;
                res = it.first;
            }
        }
        cout << res << "\n";
    }
}
