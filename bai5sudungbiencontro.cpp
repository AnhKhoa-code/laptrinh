#include <stdio.h>
#include <string.h>
void chuyenThuong(char *s) {
    for (char *p = s; *p != '\0'; p++)
        if (*p >= 'A' && *p <= 'Z')
            *p = *p + 32;          
}
void chuyenHoa(char *s) {
    for (char *p = s; *p != '\0'; p++)
        if (*p >= 'a' && *p <= 'z')
            *p = *p - 32;         
}
int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    chuyenThuong(s);
    printf("Chu thuong: %s\n", s);
    chuyenHoa(s);
    printf("Chu HOA   : %s\n", s);
    return 0;
}
