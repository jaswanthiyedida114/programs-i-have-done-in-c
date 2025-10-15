#include<stdio.h>
int main()
{
	int i,sum=0,arr[5];
	float avg;
	printf("array elements");
	for(i=0;i<5;i++)
	{
	scanf("%d",&arr[i]);
	}
	printf("\nArray elements");
	for(i=1;i<5;i++)
	{
		printf("\n%d",arr[i]);
		sum=sum+arr[i];
	}
	avg=sum/i;
	printf("\n%dsum",sum);
	printf("\n%favg",avg);
}
