#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a;
	printf("enter value");
	scanf("%d",&a);
	int *p;
	int **q;
	p=&a;
	q=&p;
	if(**q%2==0)
	{
		printf("even number");
	}
	else
	{
		printf("odd number");
	}
}
