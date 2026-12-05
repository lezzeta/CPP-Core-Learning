#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

bool isSubset(const vector<int>& a, const vector<int>& b) {
    unordered_set<int> setB(b.begin(), b.end());
    for (int x : a) {
        if (setB.find(x) == setB.end()) {
            return false;
        }
    }
    return true;
}

int main()
{
    int n;
    cin >> n;
    vector<int>a(n), b(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i  n; i++)
    {
        cin >> b[i];
    }
    cout << (isSubset(a, b) ? "Co" : "Khong") << '\n';
}
