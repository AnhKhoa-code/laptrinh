#include <stdio.h>
int main() {
    int thang, nam;
    printf("Nhap thang: ");scanf("%d", &thang);
    printf("Nhap nam: ");scanf("%d", &nam);
    if (thang == 1 || thang == 3 || thang == 5 || thang == 7 || thang == 8 || thang == 10 || thang == 12) {
        printf("Thang %d nam %d co 31 ngay", thang, nam);
    } 
    else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        printf("Thang %d nam %d co 30 ngay", thang, nam);
    } 
    else if (thang == 2) {
        if ((nam % 400 == 0) || (nam % 4 == 0 && nam % 100 != 0)) {
            printf("Thang 2 nam %d co 29 ngay (Nam nhuan)", nam);
        } else {
            printf("Thang 2 nam %d co 28 ngay", nam);
        }
    } 
    else {
        printf("Thang khong hop le! nhap tu 1 den 12");
    }
    return 0;
}
