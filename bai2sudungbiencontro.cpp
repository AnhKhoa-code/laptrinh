#include <stdio.h>
void hoanDoi(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void nhapDay(int *a, int n) {
    for (int *p = a; p < a + n; p++) {
        printf("Phan tu thu %ld: ", p - a + 1);
        scanf("%d", p);
    }
}
void inDay(int *a, int n) {
    for (int *p = a; p < a + n; p++)
        printf("%d ", *p);
    printf("\n");
}
void sapXepTang(int *a, int n) {
    for (int *i = a; i < a + n - 1; i++) {
        int *min = i;
        for (int *j = i + 1; j < a + n; j++) {
            if (*j < *min)
                min = j;
        }
        if (min != i)
            hoanDoi(i, min);
    }
}
void sapXepGiam(int *a, int n) {
    for (int *i = a; i < a + n - 1; i++) {
        int *max = i;
        for (int *j = i + 1; j < a + n; j++) {
            if (*j > *max)
                max = j;
        }
        if (max != i)
            hoanDoi(i, max);
    }
}
int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int a[100];
    nhapDay(a, n);
    printf("\nDay ban dau: ");
    inDay(a, n);
    sapXepTang(a, n);
    printf("Day sap xep tang dan: ");
    inDay(a, n);
    sapXepGiam(a, n);
    printf("Day sap xep giam dan: ");
    inDay(a, n);
    return 0;
}
