#include <stdio.h>
int main() {
    float thu_nhap, thue = 0; 
    printf("thu nhap tinh thue hang tang (trieu dong): ");
    if (scanf("%f", &thu_nhap) != 1 || thu_nhap < 0) {
        printf("Thu nhap khong hop le!");
        return 1;
    }
    if (thu_nhap <= 5) {
        thue = thu_nhap * 0.05f;
    } 
    else if (thu_nhap <= 10) {
        thue = (5 * 0.05f) + (thu_nhap - 5) * 0.10f;
    } 
    else if (thu_nhap <= 18) {
        thue = 0.75f + (thu_nhap - 10) * 0.15f;
    } 
    else if (thu_nhap <= 32) {
        thue = 1.95f + (thu_nhap - 18) * 0.20f;
    } 
    else if (thu_nhap <= 52) {
        thue = 4.75f + (thu_nhap - 32) * 0.25f;
    } 
    else if (thu_nhap <= 80) {
        thue = 9.75f + (thu_nhap - 52) * 0.30f;
    } 
    else {
        thue = 18.15f + (thu_nhap - 80) * 0.35f;
    }
    printf("So tien thue TNCN phai nop: %.2f trieu dong (~ %.0f dong)\n", thue, thue * 1000000);

    return 0;
}
