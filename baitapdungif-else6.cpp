#include <stdio.h>
#include <math.h>
int main() {
    float a, b, c;
    printf("Nhap a: ");scanf("%f", &a);
    printf("Nhap b: ");scanf("%f", &b);
    printf("Nhap c: ");scanf("%f", &c);
    if (a == 0) {
        if (b == 0) {
            if (c == 0) {
                printf("Phuong trinh co vo so nghiem");
            } else {
                printf("Phuong trinh vo nghiem");
            }
        } else {
            float x = -c / b;
            printf("Phuong trinh bac nhat co 1 nghiem: x = %.2f", x);
        }
    } else {
        float delta = b * b - 4 * a * c;      
        if (delta < 0) {
            printf("Phuong trinh vo nghiem");
        } else if (delta == 0) {
            float x = -b / (2 * a);
            printf("Phuong trinh co nghiem kep: x1 = x2 = %.2f", x);
        } else {
            float x1 = (-b + sqrt(delta)) / (2 * a);
            float x2 = (-b - sqrt(delta)) / (2 * a);
            printf("Phuong trinh co 2 nghiem phan biet:");
            printf("x1 = %.2f", x1);
            printf("x2 = %.2f", x2);
        }
    }  
    return 0;
}
    
    
    

