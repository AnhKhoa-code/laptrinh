#include <stdio.h>
int main ()
{
	int gio, phut, giay, them;
	printf ("Nhap gio: "); scanf("%d" , &gio);
	printf ("Nhap phut: "); scanf("%d" , &phut);
	printf ("Nhap giay: "); scanf("%d" , &giay);
	printf ("Nhap giay them: "); scanf("%d" , &them);
	if ( giay + them < 60) {
		giay = giay + them;
	}
	else { 
	giay = ( giay + them ) - 60;
	phut = ( phut + 1 ) ;
	}
	if (phut >= 60)
	 {
        phut = phut - 60;
        gio = gio + 1;
    }
    printf ("Thoi gian thuc");
    return 0;
}
