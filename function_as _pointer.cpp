//wap to return pointer variable in function largest numbr among two numbers  
#include<stdio.h>
#include<stdlib.h>
int *largest(int*,int*);
int main()
{
	int a,b,*p,*q;
	printf("enter values");
	scanf("%d%d",&a,&b);
	p=&a;
	q=&b;
int large=	*largest(&a,&b);
	printf("largest is %d",large);
	
	
}
int *largest(int*p,int*q)
{
	if(*p>*q)
	{
		return p;
	}
	else
	{
		return q;
	}
}
