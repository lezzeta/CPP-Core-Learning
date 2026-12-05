#include <bits/stdc++.h>

using namespace std;

const int MAX_CHAR = 254;

bool noi(char s[], const char d[])
{
    int len1 = strlen(s);
    int len2 = strlen(d);

    if((len1 + len2) > MAX_CHAR) {
        return false;
    }
    for (int i = 0; i < len2; i++) {
        s[len1 + i] = d[i];
    }

    s[len1 + len2] = '\0';

    return true;
}

int main()
{
    char s[MAX_CHAR + 1];
    char d[MAX_CHAR + 1];
    cin.getline(s,MAX_CHAR+1);
    cin.getline(d,MAX_CHAR+1);
    if (noi(s, d)) {
        cout << s;
    } else {
        cout << "Khong noi duoc. Khong du bo nho.";
    }
}
