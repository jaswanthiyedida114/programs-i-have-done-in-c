//wap to pass array to function find sum of array elements
#include<stdio.h>
int display(int[]);
int main()
{
	int aage[50],i,n,res;
	printf("enter array values");
	scanf("%d",&n);
	printf("enter array of elemrnts");
	for(i=0;i<n;i++)
	{
		scanf("%d",&aage[i]);
	}
    res=display(aage);
printf("%d",res);
return 0;
}
int display(int aage[])
{
	int i,sum=0,n;
	printf("enter array values");
	scanf("%d",&n);n
	for(i=0;i<n;i++)
	{
		printf("%d\t",aage[i]);
		sum=sum+aage[i];
	}
	return sum;

}
