#include<stdio.h>
int main(){
	double  x, S, P;
	printf("nhap x :"); scanf("%lf",&x);
	S = 0;
	P = 1;
	for(int i = 1; i <= 10; i++){
		P = P*x;
		S = S + P;
	}
	printf("Tong S : %lf", S);
	return 0;
}
