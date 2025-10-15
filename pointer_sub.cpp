#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a,b,sub;
	printf("enter a value");
	scanf("%d%d",&a,&b);
	int *p,*q;
	p=&a;
	q=&b;
	sub=*p-*q;
	printf("%d",sub);
	
	
}
