#include<stdio.h>
int main()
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
	return 0;
}
