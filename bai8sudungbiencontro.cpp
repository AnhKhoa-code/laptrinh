#include <stdio.h>
int demTH(char *s) {
    int dem = 0;
    for (char *p = s; *p != '\0'; p++)
        if (*p == 't' && *(p + 1) == 'h')
            dem++;
    return dem;
}
int main() {
    char s[100];
    printf("nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    for (char *p = s; *p; p++)
        if (*p == '\n') {
            *p = '\0';
            break;
        }
    printf("So chu 'th' trong chuoi: %d\n", demTH(s));
    return 0;
}
