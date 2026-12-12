#include <iostream>
using namespace std;

#define R1 2
#define C1 2
#define R2 2
#define C2 3

void XuatTichAB(int A[][C1], int B[][C2])
{
    int s=0;
    for (int i = 0; i < R1; i++) {
        for (int j = 0; j < C2; j++) {
            for (int k = 0; k < R2; k++)
                s += A[i][k]*B[k][j];cout<<s<<"\t";s-=s;
        }
        cout << endl;
    }
}

int main()
{
    int A[R1][C1] = { { 1, 1 }, { 2, 2 } };
    int B[R2][C2] = { { 1, 1, 1 }, { 2, 2, 2 } };

    XuatTichAB(A, B);
    return 0;
}
