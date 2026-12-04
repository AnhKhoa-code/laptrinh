#include <stdio.h>
void inTungTu(char *s) {
    char *p = s;
    int dangTrongTu = 0;      
    while (*p != '\0') {
        if (*p != ' ') {
            putchar(*p);         
            dangTrongTu = 1;
        } else if (dangTrongTu) {
            putchar('\n');        
            dangTrongTu = 0;
        }
        p++;
    }
    if (dangTrongTu)              
        putchar('\n');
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
    inTungTu(s);
    return 0;
}
