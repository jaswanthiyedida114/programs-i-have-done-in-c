
#include<stdio.h>
int main()
{
    int i,n,j,count;
	printf("enter n values");
	scanf("%d",&n);
	for(i=1;i<=n;i++)//count must be written below only
	{
		count=0;
	for(j=1;j<=i;j++)
	{
	if(i%j==0)
	{
	count=count+1;	
	}	
	}
	if(count==2)
	printf("%d\t",i);	
	}
}
		
	
	
			

