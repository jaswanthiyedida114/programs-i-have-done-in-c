#include<stdio.h>
int main()
{
	int i,a[10],n,posi,val;
	printf("enter arraay size");
	scanf("%d",&n);
	printf("enter posi");
	scanf("%d",&posi);
	printf("\nenter elements");
	for(i=0;i<n;i++)
	{
	
		scanf("%d",&a[i]);
	}
	printf("enter val");
	
	scanf(" %d",&val);
	for(i=n-1;i>=posi-1;i--)
	{
		a[i+1]=a[i];
	}
	a[posi-1]=val;
	printf("updated array after inssertion:");
	for(i=0;i<=5;i++)
	{
	printf("%d\t",a[i]);
    }
    return 0;
}

