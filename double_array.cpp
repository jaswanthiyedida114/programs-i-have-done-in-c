#include<stdio.h>
int main()
{
	int i,j;
	int a[3][3]={{1,2,3},{5,6,7},{2,5,8}};
	for(i=0;i<3;i++)
	{
	printf("\n");
	for(j=1;j<3;j++)
	{
		printf("index is %d %d:%d",i,j,a[i][j]);
	}
	}
	return 0;
}
