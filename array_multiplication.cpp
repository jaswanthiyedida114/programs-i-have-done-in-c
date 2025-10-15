// array multiplication
#include<stdio.h>
int main()
{

int a[10][10],b[10][10],mul[10][10],r,c,m,n,i,j,k;
printf("enter row and colums");
scanf("%d%d",&r,&c);
printf("\nenter elements into A");
for(i=0;i<r;i++)
{
	for (j=0;j<c;j++)
	{
		scanf("%d",&a[i][j]);
	}
}
printf("enter row and colums");
scanf("%d%d",&m,&n);
printf("\nenter elements into b");
for(i=0;i<m;i++)
{
	for (j=0;j<n;j++)
	{
		scanf("%d",&b[i][j]);
	}
}
if(c!=m)
{
	printf("\nmul is not posibble");
}
else
{
	for(i=0;i<r;i++)
	{
		
		for(j=0;j<c;j++)
	
		{
			mul[i][j]=0;
			for(k=0;k<r;k++)
			{
				mul[i][j]=mul[i][j]+a[i][k]*b[k][j];
			}
		}
	}
}
printf("\n matrix multiplication is");
for(i=0;i<r;i++)
{
	printf("\n");
	for(j=0;j<n;j++)
	{
		printf("%d\t",mul[i][j]);
	}
}

return 0;
}
	
