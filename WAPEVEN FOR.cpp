//for even  n numbers
#include<stdio.h>
int main()
{
	int i,n,even;
	printf("Enter n values");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("%d\t",i);
		even=i%2==0;
		
	}
	printf("\n%d",even);
}
