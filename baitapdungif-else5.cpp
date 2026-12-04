#include <stdio.h>
int main() {
    float a, b, c;
    printf("Nhap canh a: ");scanf("%f", &a);
    printf("Nhap canh b: ");scanf("%f", &b);
    printf("Nhap canh c: ");scanf("%f", &c);
    if (a > 0 && b > 0 && c > 0 && (a + b > c) && (a + c > b) && (b + c > a)) {
        printf("%.2f, %.2f, %.2f la 3 canh cua mot tam giac", a, b, c);
    } else {
        printf("%.2f, %.2f, %.2f khong phai la 3 canh cua mot tam giac", a, b, c);
    }
    return 0;
}
