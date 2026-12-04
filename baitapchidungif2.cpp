#include <stdio.h>
int main(){
	int n;
	printf("nhap vao mot so nguyen: "); scanf("%d", &n);
	if (n % 5 == 0) {printf("%d chia het cho 5", n);
	}
	if (n % 5 != 0) {printf("%d khong chia het cho 5", n);
	}
	return 0;
}
