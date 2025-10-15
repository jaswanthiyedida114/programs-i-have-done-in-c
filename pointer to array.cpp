#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
	int n,i;
	char s[]="jaswanthi",*p;
	p=s;
	printf("%s\n",p);
	for(i=0;s[i]!='\0';i++)
	{
		printf("%c",*p);
		p++;
	}
	
    
	
}
