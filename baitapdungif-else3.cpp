#include <stdio.h>
int main() {
    float a, b;
    printf("Nhap so thu nhat (a): ");scanf("%f", &a);
    printf("Nhap so thu hai (b): ");scanf("%f", &b);
    if (a > b) 
	{printf("So lon nhat la: %f", a);
    } else 
	{ printf("So lon nhat la: %f", b);
    }
    return 0;
}
