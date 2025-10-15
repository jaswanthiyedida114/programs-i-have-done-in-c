//without arg and with ret
#include<stdio.h>
int div();
int main()
{
	int result;
	result=div();
	printf("div is:%d",result);
}
int div()
{
	int a,b,res;
	printf("entre");
	scanf("%d%d",&a,&b);
	res=a/b;
	return res;
}


