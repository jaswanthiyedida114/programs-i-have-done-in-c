/*#include<stdio.h>
int main()
{
	int n,i,mul=1;
	printf("enter n values");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("%d\t",i);
		mul=mul*i;
		
		
	}
	printf("\n%d",mul);
	return 0;
}*/

/*#include<stdio.h>
int main()
{
	int n,i,sum=0;
	printf("Enter n values");
	scanf("%d",&n);
	i=1;
	do
	{
		printf("%d\t",i);
		sum=sum+i;
		i++;
	}
	while(i<=n);
	
	printf("%d",sum);
}*/


/*#include<stdio.h>
int main()
{
	int n,i;
	printf("Enter n values");
	scanf("%d",&n);
	i=1;
	do{
		printf("%d\n",n*i);
	i++;
	}
	while(i<=20);
	return 0;
}*/

#include<stdio.h>
int main()
{
	int i,j,n;
	printf("enter n value");
	scanf("%d",&n);
	i=1;
	do
	{
		printf("\n");
		i++;
		j=1;
		do
		{
		printf("%d*%d=%d  ",i,j,i*j);
		j++;	
		}
		while(j<=10);
	}
	while(i<=n);
	
}
