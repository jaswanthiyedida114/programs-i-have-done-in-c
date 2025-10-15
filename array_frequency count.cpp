#include<stdio.h>
int main()
{
	int arr[100];
	int n,i,key,count=0;
	printf("enter size for array");
	scanf("%d",&n);
	printf("\nenter array vaalues");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);	
	}
	printf("enter key value:");
	scanf("%d",&key);
	for(i=0;i<=n;i++)
	{
		if(arr[i]==key)
		{
			count=count+1;
		}	
    }
    printf("%d",count);  
	return 0;
}
