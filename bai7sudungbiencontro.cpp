#include <stdio.h>
void daoNguoc(char *s) {
    char *dau = s;
    char *cuoi = s;
    while (*cuoi != '\0')      
        cuoi++;
    cuoi--;                     
    while (dau < cuoi) {
        char tam = *dau;       
        *dau = *cuoi;
        *cuoi = tam;
        dau++;                  
        cuoi--;                 
    }
}
int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    for (char *p = s; *p; p++)
        if (*p == '\n') {
            *p = '\0';
            break;
        }
    daoNguoc(s);
    printf("Chuoi dao nguoc: %s\n", s);
    return 0;
}
