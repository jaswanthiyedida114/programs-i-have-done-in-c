#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a,b,sum;
	printf("enter a value");
	scanf("%d%d",&a,&b);
	int *p,*q;
	p=&a;
	q=&b;
	sum=*p+*q;
	printf("%d",sum);
	
	
}
