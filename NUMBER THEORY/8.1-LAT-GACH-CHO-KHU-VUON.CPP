#include <bits/stdc++.h>

using namespace std;

int main()
{
    int chieudai, chieurong;
    cin >> chieudai >> chieurong;

    int canhlonnhat = gcd(chieudai,chieurong);

    int sovientheodai = chieudai / canhlonnhat;
    int sovientheorong = chieurong / canhlonnhat;

    int tong = sovientheodai*sovientheorong;

    cout << "canh lon nhat" << " " << canhlonnhat << endl;
    cout << "tong so vien can dung" << " " << tong << endl;
}
