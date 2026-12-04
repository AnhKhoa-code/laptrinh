#include <stdio.h>
#include <string.h>
void tachTen(char *hoTen, char *hoLot, char *ten) {
    char *p = hoTen + strlen(hoTen) - 1;
    while (p >= hoTen && *p == ' ')
        p--;
    char *cuoiTen = p;  
    while (p >= hoTen && *p != ' ')
        p--;
    char *q = ten;
    for (char *s = p + 1; s <= cuoiTen; s++)
        *q++ = *s;
    *q = '\0';
    while (p >= hoTen && *p == ' ')
        p--;
    q = hoLot;
    for (char *s = hoTen; s <= p; s++)
        *q++ = *s;
    *q = '\0';
}
int main() {
    char hoTen[100], hoLot[100], ten[50];
    printf("Nhap ho ten: ");
    fgets(hoTen, sizeof(hoTen), stdin);
    hoTen[strcspn(hoTen, "\n")] = '\0';  
    tachTen(hoTen, hoLot, ten);
    printf("Ho lot: %s\n", hoLot);
    printf("Ten: %s\n", ten);
    return 0;
}
