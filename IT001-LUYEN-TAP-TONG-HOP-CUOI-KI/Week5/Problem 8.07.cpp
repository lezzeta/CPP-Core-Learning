#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin, s);

    if (s.empty())
    {
        cout << "Chuoi rong.";
        return 0;
    }

    stringstream ss(s);
    string word;
    vector<string> words;

    while (ss >> word)
    {
        words.push_back(word);
    }
    if (words.empty())
    {
        cout << "Chuoi rong.";
        return 0;
    }
    for (int i = words.size() - 1; i >= 0; i--)
    {
        cout << words[i];
        if (i > 0) cout << " ";
    }
    return 0;
}
