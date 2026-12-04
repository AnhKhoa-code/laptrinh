#include <stdio.h>
int main(){
	int count1, count2;
	for(count1 = 1, count2 = 0;
	count1 <=10; count1++)
	{
	printf("enter %d count2:", count1);
	scanf("%d", &count2);
	if(count2 == 10)
	break;
	}
}
