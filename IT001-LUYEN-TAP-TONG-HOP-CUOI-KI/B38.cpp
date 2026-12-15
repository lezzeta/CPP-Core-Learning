#include <bits/stdc++.h>

using namespace std;

struct sinhvien {
    int sbd;
    string ten;
    int diem;
};

bool cmp(sinhvien a, sinhvien b) {
    return a.diem > b.diem;
}

int main()
{
    int n;
    cin >> n;
    vector<sinhvien>ds(n);


    for (int i = 0; i < n; i++) {
        cin >> ds[i].sbd;
        cin >> ds[i].ten;
        cin >> ds[i].diem;
    }
    sort(ds.begin(), ds.end(), cmp);
    for (int i = 0; i < n; i++) {
        cout << ds[i].sbd << " " << ds[i].ten << " " << ds[i].diem << "\n";
    }
    return 0;
}
