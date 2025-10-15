#include<stdio.h>
int main()
{
	int i,a[10],n,posi;
	printf("enter arraay size");
	scanf("%d",&n);
	printf("enter posi");
	scanf("%d",&posi);
	printf("\nenter elements");
	for(i=0;i<n;i++)
	{
	
		scanf("%d",&a[i]);
	}
	for(i=posi-1;i<n-1;i++)
	{
		a[i]=a[i+1];
	}
	printf("array u	pdate");
	for(i=0;i<n-1;i++)
	{
		printf("%d\t",a[i]);
	}
	 return 0;
}

