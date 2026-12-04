#include <stdio.h>
int main() {
    int n, i, j, temp, soLanHoanDoi;
    int A[10];
    printf("nhap n:");scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    soLanHoanDoi = 0;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (A[j] > A[j + 1]) {
                temp = A[j];
                A[j] = A[j + 1];
                A[j + 1] = temp;
                soLanHoanDoi = soLanHoanDoi + 1;
            }
        }
    }
    printf("[");
    for (i = 0; i < n; i++) {
        printf("%d", A[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("], %d lan hoan doi.\n", soLanHoanDoi);
    return 0;
}
