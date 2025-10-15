//passing individual array elements to function
#include<stdio.h>
int display(int,int,int);//function
int main()
{
	int age[6]={10,20,30,50,60};

	display(age[0], age[1], age[2]);//funciton calling
		printf("first person age is:%d",age[0]);
    printf("\nsecond person age is:%d",age[1]);
	printf("\nthird person age is:%d",age[2]);
	
}
int display(int a,int b,int c)//function definition
{
	
return 0;
}
