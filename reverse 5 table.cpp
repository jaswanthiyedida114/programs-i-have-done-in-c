#include<stdio.h>
int main()
{
	int i,j;
	i=5;
	while(i>=1)
	{
		j=1;
		while(j<=10)
		{
			printf("%d    ",i*j);
			j++;
			
		}
		printf("\n");
		i--;
		
	} return 0;
}
