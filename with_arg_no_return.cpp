//with arg and no ret
#include<stdio.h>
void div(int,int);
int main()
{
	int a,b;
	printf("enter");
	scanf("%d%d",&a,&b);
	div(a,b);
}
void div(int x,int y)
{
	int res;
	res=x/y;
	printf("div is:%d",res);
}

