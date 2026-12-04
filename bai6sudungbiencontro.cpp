#include <stdio.h>
#include <string.h>
void titleCase(char *s) {
    int dauTu = 1;   
    for (char *p = s; *p != '\0'; p++) {
        if (*p == ' ') {
            dauTu = 1;              
        } else {
            if (dauTu) {
                if (*p >= 'a' && *p <= 'z')
                    *p = *p - 32;      
            } else {
                if (*p >= 'A' && *p <= 'Z')
                    *p = *p + 32;  
            }
            dauTu = 0;
        }
    }
}
int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    titleCase(s);
    printf("Ket qua: [%s]\n", s);
    return 0;
}
