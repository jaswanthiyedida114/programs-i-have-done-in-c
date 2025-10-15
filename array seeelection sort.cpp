//WAP SELECTION SORTING
#include<stdio.h>
int mian()
{
int a[10],n,i,temp,j,k,s;
	printf("enter number of elements");
	scanf("%d",&n);
	printf("enter array elements");
	for(i=0;i<n;i++);
	scanf("%d",&a[i]);
	//bubble sorting
	for(i=1;i<n;i++)
	{
		s=1;
		for(j=i+1;j<n;j++)
		{
		
		if(a[s]>a[k])
		{
			s=j;
		}
		   temp=a[i];
			a[i]=a[s];
			a[s]=a[i];
		}
	}
		printf("\n sorted elemenets");
		for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
}

return 0;
		
			
}
