#include <bits/stdc++.h>

using namespace std;
void selectionSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min_idx]) min_idx = j;
        }
        swap(a[i], a[min_idx]);
        cout << "Buoc " << i <<": ";
        for (int i = 0; i < n; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }
}
int main()
{
    int n; cin >> n;
    int a[n+5];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    selectionSort(a,n);
}
