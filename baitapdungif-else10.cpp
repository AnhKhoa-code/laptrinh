#include <stdio.h>
int main() {
    float km;  
    float tien;
    printf("Nhap so kilomet da di: ");scanf("%f", &km); 

    if (km < 0) {
        printf("So kilomet khong hop le!");
    } 
    else if (km <= 1) {
        tien = 15000;
    } 
    else if (km <= 5) {
        tien = 15000 + (km - 1) * 13500;
    } 
    else {
        tien = 15000 + 4 * 13500 + (km - 5) * 11000;
    }
    if (km >= 0) {
        printf("So tien taxi phai tra la: %.2f dong", tien);
    }
    return 0;
}
