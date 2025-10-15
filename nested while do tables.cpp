#include<stdio.h> 
int main()
{
	int i,j;
	i=0;
	do{
		i++;
		j=1;
		do{
			printf("%d  ",i*j);
			j++;
			
		}
		while(j<=10);
		printf("/n");
	}
	while(i<=5);
	return 0;
	
	
		
	
}
