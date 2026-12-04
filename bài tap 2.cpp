#include <stdio.h>
int main (){
    int n, x;
    int A [10];
    printf("nhap n: "); scanf("%d", &n);
    printf("gia tri mang A:\n "); 
    for (int i = 0; i <= n; i++){
        scanf("%d", &A[i]);
    }
    printf("vitri so hang: "); scanf("%d", &x);
    int dem = 0;
    printf("cac chi so: ");
    for (int i = 0; i <= n; i++){
        if (A[i] == x){
            printf("%d", i);
            dem++;
        }
}
    printf("\n");
    printf("So lan xuat hien: %d", dem);
}
