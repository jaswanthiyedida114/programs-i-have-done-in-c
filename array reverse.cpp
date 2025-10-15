#include<stdio.h>
int main()
{
	int arr[100];
	int n,i;
	printf("enter size for array");
	scanf("%d",&n);
	printf("\nenter array vaalues");
	for(i=0;i<n;i++)
	{
		scanf("%d",&arr[i]);	
	}
	printf("\narray elements are");
	for(i=n-1;i>=0;i--)
	{
		printf("%d",arr[i]);
	}
return 0;
}
