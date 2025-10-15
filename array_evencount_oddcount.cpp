//WAP ARRAY DISPLAY AND EVEN AND ODD
#include<stdio.h>
int main()
{
int arr[10];
int i,n,even_count=0 ,odd_count=0;
printf("Enter array values");
scanf("%d",&n);
printf("\nenter array elements");
for(i=1;i<=n;i++)
{
	scanf("%d",&arr[i]);
	
}
printf("\n array elements");
for(i=0;i<n;i++)
{
printf("array elements %d",arr[i]);
}
for(i=0;i<n;i++)
{
	if(arr[i%2==0])
	even_count=even_count+1;
	else
	odd_count=odd_count+1;
}
printf("even \n odd%d%d",even_count,odd_count);


return 0;	
}
