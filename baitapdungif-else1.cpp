#include <stdio.h>
int main(){
	int n;
	printf("nhap so n:"); scanf("%d", &n);
	if (n > 0){printf("%d la so duong", n);
	}
	else {
		if (n < 0){printf("%d la so am" , n);
		}
		else {printf("%d bang 0", n);
		}
	} 
	return 0;
}
