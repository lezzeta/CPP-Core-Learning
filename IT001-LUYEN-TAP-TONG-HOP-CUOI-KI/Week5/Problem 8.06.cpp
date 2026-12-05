#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin,s);
    if (s.empty())
    {
        cout << "Chuoi rong.";
        return 0;
    }
    stringstream ss(s);
    string word;
    bool first = true;
    while (ss >> word)
    {
        if (!first) cout << " ";
        first = false;

        for (int i = word.size() - 1; i >= 0; i--) {
            cout << word[i];
        }
    }
}
