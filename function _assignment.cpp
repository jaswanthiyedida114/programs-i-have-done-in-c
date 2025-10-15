/*//div(with arg and ret)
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


//no arg and no res
#include<stdio.h>
void div();
int main()

{
	div();
}
void div()
{
	int a,b,res;
	printf("enter");
	scanf("%d%d",&a,&b);
	res=a/b;
	printf("div is:%d",res);
	
}



//mul(with arg and ret)
#include<stdio.h>
int mul(int,int);
int main()
{
	int a,b,result;
	printf("enter");
	scanf("%d%d",&a,&b);
	result=mul(a,b);
	printf("mul is:%d",result);
	
}
int mul(int x,int y)
{
	int res;
	res=x*y;
	
}


//mul(with arg and no ret)
#include<stdio.h>
void mul(int,int);
int main()
{
	int a,b;
	printf("enter");
	scanf("%d%d",&a,&b);
	mul(a,b);
}
void mul(int x,int y)
{
	int res;
	res=x*y;
	printf("mul is:%d",res);
}



//sub(no arg and res)
#include<stdio.h>
int mul();
int main()
{
	int result;
	result=mul();
	printf("mul is:%d",result);
	return 0;
}
int mul()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x*y;
	return res;
}


//sub(with arg and with ret)
#include<stdio.h>
int sub(int ,int);
int main()
{
	int a,b,result;
	printf("enter");
	scanf("%d%d",&a,&b);
	result=sub (a,b);
	printf("sub is:%d",result);
	
}
int sub(int x,int y)
{
	int res;
	res=x-y;
	return res;
}


//sub(with arg and no ret)
#include<stdio.h>
void sub(int , int);
int main()
{
	int a,b;
	printf("enter");
	scanf("%d%d",&a,&b);
	sub(a,b);
	
}
void sub(int x,int y)
{
	int res;
	res=x-y;
	printf("sub is:%d",res);
}


//sub(without arg and ret)
#include<stdio.h>
int sub();
int main()
{
	int result;
	
	result=sub();
	printf("sub is:%d",result);
}
int sub()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x-y;
	return res;
	return 0;
}


//sub(no ret and no arg)
#include<stdio.h>
void sub();
int main()
{
	sub();
}
void sub()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x-y;
	printf("sub is:%d",res);
	
}



//mul(no arg and no  res)
#include<stdio.h>
void mul();
int main()
{
	mul();
}
void mul()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x*y;
	printf("mul is:%d",res);
	
}



//wap with argument and no return type(sum)

#include<stdio.h>
void add(int,int);//fun declaration
int main()
{
	int a,b;
	printf("enter 2 values");
	scanf("%d%d",&a,&b);
	add(a,b);
}
void add(int a,int b)//definition
{
	int sum;
	sum=a+b;
	printf("%d",sum);
	
}

//sum(with arg and ret type)
#include<stdio.h>
int sum(int,int);
int main()
{
	int a,b,res;
	printf("enter values");
	scanf("%d%d",&a,&b);
	res=sum(a,b);
	printf("sum is :%d",res);
	return 0;
}
int sum(int x,int y)
{
	int result;
	result=x+y;
	return result;
}


//sum(with arg and no return type)
#include<stdio.h>
void sum(int,int);
int main()
{
	int a,b;
	printf("enter");
	scanf("%d%d",&a,&b);
	sum(a,b);
}
void sum(int x,int y)
{
	int res;
	res=x+y;
	printf("sum is:%d",res);
	
}


//sum(without arg and ret)
#include<stdio.h>
int sum();
int main()
{
	int result;
	result=sum();
	printf("sum is:%d",result);
	return 0;
}
int sum()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x+y;
	return res;
}*/

//sum(without arg and without result)
#include<stdio.h>
int sum();
int main()
{
	sum();
}
int sum()
{
	int x,y,res;
	printf("enter");
	scanf("%d%d",&x,&y);
	res=x+y;
	printf("sum is:%d",res);
	return 0;
}

