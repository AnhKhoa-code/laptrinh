#include <stdio.h>
int main() {
    int nam;
    printf("Nhap vao mot nam: "); scanf("%d", &nam);
    if ((nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0)) {
        printf("Nam %d la nam nhuan", nam);
    }
    if ((nam % 400 != 0) && (nam % 4 != 0 || nam % 100 == 0)) {
        printf("Nam %d khong phai la nam nhuan", nam);
    }
    return 0;
}
