#include <stdio.h>
int main(){
	int n;
	printf("nhap vao mot so: "); scanf("%d", &n);
	if (n>0) { printf("%d la so duong", n);
	}
	if (n<=0) { printf("%d khong phai la so duong", n);
	}
	return 0;
}
