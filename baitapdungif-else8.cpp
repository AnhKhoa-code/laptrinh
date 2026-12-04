#include <stdio.h>
int main() {
    float kwh;     
    float tien = 0;
    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%f", &kwh);
    if (kwh < 0) {
        printf("So kWh khong hop le!");
        return 1;
    }
    if (kwh <= 50) {
        tien = kwh * 1678;
    } 
    else if (kwh <= 100) {
        tien = (50 * 1678) + ((kwh - 50) * 1734);
    } 
    else if (kwh <= 200) {
        tien = (50 * 1678) + (50 * 1734) + ((kwh - 100) * 2014);
    } 
    else if (kwh <= 300) {
        tien = (50 * 1678) + (50 * 1734) + (100 * 2014) + ((kwh - 200) * 2536);
    } 
    else if (kwh <= 400) {
        tien = (50 * 1678) + (50 * 1734) + (100 * 2014) + (100 * 2536) + ((kwh - 300) * 2834);
    } 
    else {
        tien = (50 * 1678) + (50 * 1734) + (100 * 2014) + (100 * 2536) + (100 * 2834) + ((kwh - 400) * 2927);
    }
    printf("So tien dien phai tra la: %.2f dong", tien);
    return 0;
}
