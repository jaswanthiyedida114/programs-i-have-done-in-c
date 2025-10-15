#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10,b=20 ,sum;
	int *p,*q;
	p=&a;
	q=&b;
	sum=*p+*q;
	printf("%d",sum);
	printf("\n%x",p);
	p=--p;
	printf("\n%x",p);
	
	
	
}
