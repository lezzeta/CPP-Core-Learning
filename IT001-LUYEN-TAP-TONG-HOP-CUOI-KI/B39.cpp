#include <bits/stdc++.h>

using namespace std;

struct point
{
    long long x;
    long long y;
};

double ans(point a,point b)
{
    long long dx = a.x - b.x;
    long long dy = a.y - b.y;
    return sqrt(dx*dx + dy*dy);
}

int main()
{
    point a,b;
    cin >> a.x >> a.y >> b.x >> b.y;
    cout << fixed << setprecision(2);
    cout << ans(a,b);
}
