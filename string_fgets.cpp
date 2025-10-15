//string fgets
#include<stdio.h>
#include<string.h>
# define MAX 15
int main()
{
	char str[MAX];
	fgets(str,MAX,stdin);
	printf("string is:%s",str);
	return 0;
	
}
