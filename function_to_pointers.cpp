 #include<stdio.h>
 #include<stdlib.h>
int add(int*,int*);
 int main()
 {
 	int a,b,res;
 	printf("enter values of a,b");
 	scanf("%d%d",&a,&b);
 	int *p,*q;
 res=add(&a,&b);	
 printf("%d",res);	
 return 0;	
 }
 int add(int*p, int*q)
 {
 	int sum=*p+*q;
 	return sum;
 }
