#include<stdio.h>
int main(){
	double S, x;
	printf("nhap x :"); scanf("%lf",&x);
	S = 0;
	for(int i = 1; i <= 10; i++){
		S = S + x*x;
	}
	printf("Tong S : %lf", S);
	return 0;
}
