#include<stdio.h>
int main()
{
	int a,b,c;
	char op;
	printf("Enter operator");
	scanf("%c",&op);//make a calculator
	printf("Enter n values");
	scanf("%d%d",&a,&b);
	
	switch(op)
	{
		case'+':c=a+b;
		printf("%d",c);
	
		break;
		case'-':c=a-b;
		printf("%d",c);
		break;
		case'*':c=a*b;
		printf("%d",c);
		break;
		case'/':c=a/b;
		printf("%d",c);
		break;
		case'%':c=a%b;
		printf("%d",c);
		break;
		default:printf("invalid operator");
	}
}
