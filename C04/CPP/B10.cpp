#include <bits/stdc++.h>

using namespace std;


void xuly(float a[], float b[], int n)
{
	if (a[0]*a[1]<0)
		b[0]=1;
	if (a[n-2]*a[n-1]<0)
		b[n-1]=1;
	for (int i=1;i<n-1;i++)
		if ((a[i]*a[i+1]<0)||(a[i]*a[i-1]<0))
			b[i]=1;
}


int main()
{
    int n;
    cin >> n;
    float a[n+5], b[n+5];
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    xuly(a,b,n);
    for (int i=1;i<=n;i++)
		if (b[i]==1)
			cout << a[i] << " ";



}
