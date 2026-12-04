#include <stdio.h>

int main() {
    int n;

    printf("Nhap so phan tu n: ");
    scanf("%d", &n);

    if (n <= 0 || n > 1000) {
        printf("n khong hop le!\n");
        return 1;
    }

    int a[1000];
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int max = a[0];
    int min = a[0];

    for (int i = 1; i < n; i++) {
        if (a[i] > max) max = a[i];
        if (a[i] < min) min = a[i];
    }

    printf("So lon nhat: %d\n", max);
    printf("So nho nhat: %d\n", min);

    return 0;
}