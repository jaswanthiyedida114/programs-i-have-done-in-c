#include<stdio.h>//WAP TO FIND FCTORIAL NUMBER USING RCURSION
unsigned long long int fact(int);
int main()
{
	int n;
	printf("enter value");
	scanf("%d",&n);
	printf("factorial of %d is %u",n,fact(n));
}
unsigned long long int fact(int n)
{
	if(n<=1)
	{
		return 1;
	}
	else
	{
		return n*fact(n-1);
	}
}
