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
        stringstream ss(s);
        string word;
        map<string,int>mp;
        while(ss >> word)
        {
            mp[word]++;
        }
        string res;
        long long fre = INT_MIN;
        for (auto it : mp)
        {
            if(it.second > fre) {
                fre = it.second;
                res = it.first;
            }
        }
        cout << res << "\n";
    }
}
