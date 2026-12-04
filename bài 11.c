#include <stdio.h>
int main() {
    int n, x, i, trai, phai, giua, dau, cuoi, soLan;
    int A[10];
    printf ("nhap n:");scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    scanf("%d", &x);
    trai = 0;
    phai = n - 1;
    dau = -1;
    while (trai <= phai) {
        giua = trai + (phai - trai) / 2;
        if (A[giua] == x) {
            dau = giua;
            phai = giua - 1; 
        } else if (A[giua] < x){
            trai = giua + 1;
        } else {
            phai = giua - 1;
        }
    }
    
}
