//wap sum of digits using function without argument and no return
#include<stdio.h>
void sum();
int main()
{
	sum();
}
void sum()
{
	int i,sum=0,rem;
	printf("enter i values");
	scanf("%d",&i);
	while(i!=0)
	{
		rem=i%10;
		sum=sum+rem;
		i=i/10;
	}
	printf("%d",sum);
	
}
