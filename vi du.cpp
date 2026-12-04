#include <stdio.h>
int main()
{
    int x;
    printf("\n Nhap x: "); 
    scanf("%d", &x);
    if (x % 2 == 0) {
        printf("%d la so chan", x);
    }
    if (x % 2 != 0) {printf("%d la so le", x);}
    return 0;
}
