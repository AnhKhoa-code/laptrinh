#include <stdio.h>
int main(){
	int i;
	float x, Tong, P;
	printf("nhap x: "); scanf("%f", &x);
	Tong = x;
	P = x;
	for (int i = 1; i <= 10; i++){
		if (i == 1){
			P = P*x*x/2;
		}
		else {
			P = - P*x*x / ((2*i - 1)*(2*i)) ;
		} Tong = Tong + P;
	}
	printf("Tong = %f", Tong);
	return 0;
}
