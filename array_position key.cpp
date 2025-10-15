#include<stdio.h>
int main()
{
	int arr[100];
	int n,i,key;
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
			printf("element:%d posi:%d",i,i+1);
			return 0;
		}  
    }
printf("not found");
	return 0;
}
