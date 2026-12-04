#include <stdio.h>
int main() {
    int dtb;
    printf("Nhap diem trung binh: "); scanf("%d", &dtb);
    if (dtb < 0 || dtb > 10) {
        printf("Diem so khong hop le! nhap lai trong khoang [0.0, 10.0]");
    } else {
        if (dtb >= 8.0) {
            printf("Xep loai hoc luc: Gioi");
        } 
        else if (dtb >= 6.5) {
            printf("Xep loai hoc luc: Kha");
        } 
        else if (dtb >= 5.0) {
            printf("Xep loai hoc luc: Trung binh");
        } 
        else {
            printf("Xep loai hoc luc: Yeu");
        }
    }
    return 0;
}
