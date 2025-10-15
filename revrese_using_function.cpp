//WAP REVERSE A NUMBER USING FUNTION without arg and no return
#include<stdio.h>
void rev();
int main()
{
	
	rev();
}
void rev()
{
	int n,rem,rev=0;
	int m=n;
printf("enter n value");
	scanf("%d",&n);
	while(n!=0)
	{

		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	
		
	}
			printf("%d",rev);
	
}

