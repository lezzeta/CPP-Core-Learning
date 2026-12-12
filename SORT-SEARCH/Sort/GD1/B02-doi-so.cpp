#include <bits/stdc++.h>

using namespace std;

int dem = 0;
void bub_sort(int a[], int n)
{
    for (int i = 0; i < n-1; i++) {
        bool swapped = false;
        for (int j = 0; j < n-i-1; j++) {
            if (a[j] > a[j+1]) {
                swap(a[j],a[j+1]);
                swapped = true;
                dem++;
            }
        }
        if(!swapped) break;
    }
}

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    bub_sort(a,n);
    cout << dem;
    return 0;
}
