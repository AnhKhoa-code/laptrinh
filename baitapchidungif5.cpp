#include <stdio.h>
int main() {
    char c;
    printf("Nhap vao mot ky tu: "); scanf("%c", &c);
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
        c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
        printf("Ky tu %c la nguyen am", c);
    }
    if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
        c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
        printf("Ky tu %c khong phai la nguyen am", c);
    }
    return 0;
}
