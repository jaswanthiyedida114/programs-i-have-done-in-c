#include<stdio.h>//wap to read 2d array and display it.
int main()
{
	int i,j,n,m;
	int a[10][10];
	printf("enter size of matrix");
	scanf("%d%d",&m,&n);
	printf("enter elements into 2d matrix");
	for(i=0;i<m;i++)
	{
		for(j=0;j<=n;j++)
		{
			printf("index is [%d],[%d]",i,j);
			scanf("%d",&a[i][j]);
		}
		
	}
	printf("the matrix is:");
	for(i=0;i<m;i++)
	{
		printf("\n");
		for(j=0;j<n;j++)
		{
			printf("%d\t",a[i][j])
		}
	}
	return  0;
}
