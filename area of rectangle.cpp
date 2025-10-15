#include<stdio.h>
int main()
{
	int len,b,area,peri;
	printf("enter values");
	scanf("%d",&len);
	printf("enter values");
	scanf("%d",&b);
	area= len * b;
	peri= 2* (len + b);
	printf("\n area is:%d perimeter is:%d",area,peri);
	return 0;
}
