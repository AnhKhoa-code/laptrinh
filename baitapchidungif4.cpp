#include <stdio.h>
int main(){
	int n;
	printf("nhap vao mot so nguyen:"); scanf("%d", &n);
	if (n % 2 == 0){printf("%d la so chan", n);
	}
	if (n % 2 != 0){printf("%d khong phai la so chan", n);
	}
	return 0;
}
