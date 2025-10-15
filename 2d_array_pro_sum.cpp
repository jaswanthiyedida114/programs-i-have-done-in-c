#include<stdio.h>
int main()
{
	int a[3][3],b[3][3],sum[3][3],sub[3][3],pro[3][3],i,j;
 printf("enter array elements");
	for (i=0;i<3;i++)
	{
	for(j=0;j<3;j++)
	{
		printf("index is [%d][%d]:",i,j);
	scanf("%d",&a[i][j]);	
	}	
	}
	 printf("enter array elements");
	for (i=0;i<3;i++)
	{
	for(j=0;j<3;j++)
	{
		printf("index is [%d][%dn]:",i,j);
	scanf("%d",&b[i][j]);	
	}	
	}
	for (i=0;i<3;i++)
	{
	for(j=0;j<3;j++)
	{
	sum[i][j]=a[i][j]+b[i][j];	
	}	
    }
    	for (i=0;i<3;i++)
	{
	for(j=0;j<3;j++)
	{
	sub[i][j]=a[i][j]-b[i][j];	
	}	
    }
    	for (i=0;i<3;i++)
	{
		printf("\n");
	for(j=0;j<3;j++)
	{
	pro[i][j]=a[i][j]*b[i][j];	
	}	
}
printf("\nsum matrix");
	for (i=0;i<3;i++)
	{
		printf("\n");
	for(j=0;j<3;j++)
	{
	printf("%d\t",sum[i][j]);
	}
}
    printf("\nsub matrix");
    	for (i=0;i<3;i++)
	{
		printf("\n");
	for(j=0;j<3;j++)
	{
	printf("%d\t",sub[i][j]);	
	}	
    }
    printf("\npro matrix");
    
    	for (i=0;i<3;i++)
	{
		printf("\n");
	for(j=0;j<3;j++)
	{
	printf("%d\t",pro[i][j]);	
	}	
    return 0;
}
}
