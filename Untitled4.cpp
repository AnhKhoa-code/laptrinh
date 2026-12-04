#include <stdio.h>
int main()
{
	int i, j, k;
	i = 0;
	printf("enter no :");
	scanf("%d",&i);
	printf("\n");
	for (j = 0; j < 1 ; j++){
		printf("\n");
		for (k = 0 ;k <= j ; k++)
		printf("*");
	}
}
