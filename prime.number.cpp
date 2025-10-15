#include<stdio.h>
int main()
{
	int n,i,count=0;
	printf("enter n values");
	scanf("%d",&n);
	for(i=2;i<n;i++)
	{
	if(n%i==0)
	count=count+1;
	}
	if(count==0)
	{
		printf("number is prime");
	}
	else
	{
		printf("not a prime number");
	}
	return 0;
}
