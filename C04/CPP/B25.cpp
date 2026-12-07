#include <bits/stdc++.h>

#define size 32000

using namespace std;

void nhapMang(float A[], int &n);
float maxArr(float A[],int n);
void del_element(float A[], int &n, int k);
void del_max(float A[], int &n);
void xuatMang(float A[], int n);

int main()
{
    float A[size];
	int n;
	nhapMang(A,n);
	del_max(A,n);
	xuatMang(A,n);
	return 0;
}

void nhapMang(float A[], int& n)
{
    cin >> n;
    for (int i = 0; i < n; i++) cin >> A[i];
}

void xuatMang(float A[], int n)
{
	for (int i=0;i<n;i++)
		cout << A[i] << " ";
}

float maxArr(float A[],int n)
{
	float res = A[0];
	for (int i=1; i < n; i++)
		if (A[i]>res)
			res=A[i];
	return res;
}

void del_element(float A[], int &n, int k)
{
	for (int i=k;i<n-1;i++)
		A[i]=A[i+1];
	n--;
}

void del_max(float A[], int &n)
{
	float max=maxArr(A,n);
	int i=0;
	while (i < n)
	{
		if (A[i] == max)
			del_element(A,n,i);
		else
			i++;
	}
}
