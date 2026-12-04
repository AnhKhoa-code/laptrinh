#include <stdio.h>
void docSo(int n) {
    char *chu[] = {"khng", "mot", "hai", "ba", "bon","nam", "suu", "bay", "tam", "chin"};
    int so[3];
    int *p = so;                 
    *p = n / 100;                 
    *(p + 1) = (n / 10) % 10;      
    *(p + 2) = n % 10;            
    int tram = *p, chuc = *(p + 1), dv = *(p + 2);
    printf("%s tram", *(chu + tram));
    if (chuc == 0) {                      
        if (dv != 0)
            printf(" l? %s", *(chu + dv));
    } else if (chuc == 1) {                
        printf(" mu?i");
        if (dv == 5)
            printf(" lam");
        else if (dv != 0)
            printf(" %s", *(chu + dv));
    } else {                              
        printf(" %s muoi", *(chu + chuc));
        if (dv == 1)
            printf(" m?t");
        else if (dv == 5)
            printf(" lam");
        else if (dv != 0)
            printf(" %s", *(chu + dv));
    }
    printf("\n");
}
int main() {
    int n;
    do {
        printf("Nhap so co 3 chu so: ");
        scanf("%d", &n);
    } while (n < 100 || n > 999);
    printf("%d -> ", n);
    docSo(n);
    return 0;
}
