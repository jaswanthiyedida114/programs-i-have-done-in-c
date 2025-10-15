#include<stdio.h>
int main()
{
	int i,j;
	int a[3][3];
	printf("enter elements in array");
	for(i=0;i<3;i++)
	{
		printf("\n");
		for(j=0;j<3;j++)
		{
			scanf("%d",&a[i][j]);
		}
		
	}
	printf("\narray elements");
	for(i=0;i<3;i++)
	{
		printf("\n");
		for(j=0;j<3;j++)
		{
			printf("%d\t",a[i],[j]);
		}
	}
	
}
