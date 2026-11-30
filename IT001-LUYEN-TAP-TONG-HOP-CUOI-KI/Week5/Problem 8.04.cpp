#include <bits/stdc++.h>

using namespace std;

int main()
{
    string s;
    getline(cin,s);
    if (s.empty()) {
        cout << "Chuoi rong.";
        return 0;
    }
    int dem[256] = {0};
    for (int i = 0; i < s.length(); i++) {
        dem[(char)s[i]]++;
    }
    for (int i = 0; i < s.length(); i++) {
        char c = s[i];
        if (dem[c] > 0) {
            cout << c << ": " << dem[c] << "\n";;
            dem[c] = 0;
        }
    }

}
