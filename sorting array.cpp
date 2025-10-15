#include<stdio.h>
int main()
{
	int arr[100];
	int n,i,s,j,temp;
	printf("enter size for array");
	scanf("%d",&n);
	printf("\nenter array vaalues");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);	
	}
   s=arr[0];
    for(i=0;i<n;i++)
    {
    	for(j=i+1;j<n;j++)
    	{
    	if(a[i]<a[j])
		{
			temp=arr[i];
			arr[i]=arr[j];
			arr[j]=temp
		}	
		}
		printf("sorted elements:");
		for(i=1;i<n;i++)
		{
			printf("%d",temp);
		}
		
	}

