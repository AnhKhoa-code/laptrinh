#include <stdio.h>
int laKyTuTu(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}
int demTu(char *s) {
    int dem = 0;
    int dangTrongTu = 0;          
    for (char *p = s; *p != '\0'; p++) {
        if (laKyTuTu(*p)) {
            if (!dangTrongTu) { 
                dem++;
                dangTrongTu = 1;
            }
        } else {
            dangTrongTu = 0;       
        }
    }
    return dem;
}
int main() {
    char s[200];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    for (char *p = s; *p; p++)
        if (*p == '\n') {
            *p = '\0';
            break;
        }
    printf("Chuoi co %d tu\n", demTu(s));
    return 0;
}
