#include <stdio.h>
int main()
 {
    int n;
    do {
        printf("Nhap vao mot so nguyen duong n: ");
        if (scanf("%d", &n) != 1) {
            printf("Du lieu nhap vao khong hop le! ");
            while (getchar() != '\n'); 
        } else if (n <= 0) {
            printf("So phai lon hon 0! ");
        }
    } while (n <= 0);
    long long giaiThuaN = 1;
    for (int i = 1; i <= n; i++) {
        giaiThuaN *= i;
    }
    printf("b) Ket qua %d! = %lld\n", n, giaiThuaN);
    long long giaiThuaNM1 = 1; 
    for (int i = 1; i <= n - 1; i++) {
        giaiThuaNM1 *= i; 
    }
    double S = 0;
    for (int i = 1; i <= n; i++) {
        S += (double)(n + 1) / giaiThuaNM1;
    }
    printf("c) Tong S (theo dung chu n trong de) = %.6lf\n", S);
    double S_chuan = 0;
    long long gt_i_tru_1 = 1; 
    for (int i = 1; i <= n; i++) {
        if (i > 1) {
            gt_i_tru_1 *= (i - 1); 
        }
        S_chuan += (double)(i + 1) / gt_i_tru_1;
    }
    printf("c) Tong S (neu de bi nham bien n thanh i) = %.6lf\n", S_chuan);
    return 0;
}
