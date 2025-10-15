//string pointer
#include<stdio.h>
int main()
{
	char *fruit[]={"grapes","apple","mango","strawberry","pineapple"};
int i;
int*p;

for(i=0;i<5;i++)
{
	printf("%s\n",fruit[i]);
	}	
	
	return 0;
}
