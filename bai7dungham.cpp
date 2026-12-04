#include<stdio.h>
double tinhTong(double x){
	double Tong, P;
	P = x;
	for(int i=1; i<= 10; i++){
		if(i==1){
			P = P*x*x/((2*i-1)*(2*i));
		}else{
			P = -P*x*x/((2*i-1)*(2*i));
		}
		Tong = Tong + P;
	}
    return Tong;
}
int main(){
	double Tong, x;
	printf("nhap x:");scanf("%lf",&x);
	Tong =  tinhTong(x);
	printf("Tong:%lf", Tong);
	return 0;
}

