//div(with arg and ret)
#include<stdio.h>
int div(int ,int);
int main()
{
	int a,b,result;
	printf("enter");
	
	scanf("%d%d",&a,&b);
	result=div(a,b);
	printf("div is :%d",result);
	return 0;
}
int div(int x,int y)
{
	int res;
	res=x/y;
	
}

