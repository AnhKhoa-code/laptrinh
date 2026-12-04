#include<stdio.h>
int main(){
	double Tong, P, x;
	printf("nhap x: "); scanf("%lf",&x);
	Tong = x;
	P = x;
	for(int i = 1; i <= 10; i++){
		P = -P*x*x/((2*i)*(2*i+1));
		Tong = Tong + P;
		}
	printf ("Tong : %lf", Tong);
	return 0;
}
