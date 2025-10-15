//wap to implement bubble sort algorithm
#include<stdio.h>
int main()
{
	 int a[10],n,i,t,j,s;
	printf("enter the elements:");
	scanf("%d",&n);
	printf("enter array elements:");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
	
		{
			s=i;
		for(j=i+1;j<n;j++)	
			{
				if(a[s]>a[j])
				{
					s=j;
				}
			}
			
		}	t=a[i];
		a[i]=a[s];
		a[s]=t;
	
	}
	for(i=0;i<n;i++)//in each path how many elemnts are sorted

   printf("%d\t",a[i]);
  return 0;
	}

