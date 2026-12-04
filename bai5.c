#include <stdio.h>
int main() {
    int n, x, i, viTri;
    int A[10];
    printf("nhap n:");scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    scanf("%d", &x);
    viTri = 0;
    for (i = 0; i < n; i++) {
        if (A[i] <= x) {
            viTri = i + 1;
        }
    }
    for (i = n; i > viTri; i--) {
        A[i] = A[i - 1];
    }
    A[viTri] = x;
    n = n + 1;
    printf("chen tai chi so %d, duoc [", viTri);
    for (i = 0; i < n; i++) {
        printf("%d", A[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("].\n");
    return 0;
}
