#include <stdio.h>
#include <string.h>
void catKhoangTrang(char *s) {
    char *doc = s;
    char *ghi = s;
    while (*doc == ' ')
        doc++;
    while (*doc != '\0') {
        if (*doc != ' ') {
            *ghi++ = *doc++;       
        } else {
            while (*doc == ' ')
                doc++;
            if (*doc != '\0')
                *ghi++ = ' ';
        }
    }
    *ghi = '\0';
}
int main() {
    char s[100];
    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';  
    catKhoangTrang(s);
    printf("Ket qua: [%s]\n", s);
    return 0;
}
