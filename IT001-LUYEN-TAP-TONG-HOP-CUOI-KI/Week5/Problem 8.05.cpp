#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin,s);
    stringstream ss(s);
    string word;
    vector<string>a;
    unordered_map<string,int>ds;
    while (ss >> word)
    {
        if (ds[word] == 0) {
            a.push_back(word);
        }
        ds[word]++;
    }
    if (a.empty()) {
        cout << "Chuoi rong.";
    }
    for (const string& it : a)
    {
        cout << it << ": " << ds[it] << endl;
    }
}
