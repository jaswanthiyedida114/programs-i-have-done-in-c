#include<stdio.h>
int main()
{
	int year;
	printf("enter n values");
	scanf("%d",&year);
	if(year%4==0&&year%100==!0||year%400==0)
	
	{
	printf("leap year"); 
	}
	else
	{
		printf("not aleap year");
	}
	return 0;
}
