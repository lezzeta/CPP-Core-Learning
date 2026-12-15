#include <bits/stdc++.h>

using namespace std;


    void bubbleSort(int a[], int n) {
        for (int i = 0; i < n - 1; i++) {
            bool swapped = false;
            for (int j = 0; j < n - i - 1; j++) {
                if (a[j] > a[j + 1]) {
                    swap(a[j], a[j + 1]);
                    swapped = true;
                }
            }
            if (!swapped) break;
        }
    }

int main()
{
    int n;
    cin >> n;
    int a[n+5];
    for (int i = 0; i < n; i++) cin >> a[i];
    bubbleSort(a,n);
    for (int i = 0; i<n;i++) cout <<a[i]<<" ";
    return 0;

}
