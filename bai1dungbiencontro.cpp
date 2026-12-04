#include <stdio.h>
void timMaxMin(int *a, int n, int *max, int *min) {
    *max = *min = *a;
    for (int *p = a + 1; p < a + n; p++) {
        if (*p > *max)
            *max = *p;
        else if (*p < *min)
            *min = *p;
    }
}
int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);
    if (n <= 0) {
        printf("Mang rong!\n");
        return 1;
    }
    int a[n];
    for (int *p = a; p < a + n; p++) {
        printf("a[%d] = ", (int)(p - a));
        scanf("%d", p);           
    }
    int lon, nho;
    timMaxMin(a, n, &lon, &nho);
    printf("Lon nhat: %d\n", lon);
    printf("Nho nhat: %d\n", nho);
    return 0;
}
