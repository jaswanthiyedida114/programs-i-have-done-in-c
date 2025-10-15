//string  consonets count
#include<stdio.h>
#include<string.h>
int main()
{
	char s[11]="JASWaNtHi";
	int i=0, cons=0;
	int count=0;
	while(s[i]!=NULL)
	{
		if(s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'||s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
		{
			count++;
		}
		else
		{
			cons++;
		}
		i++;
	}
	
	
	printf("the number of vowels %d con:%d",count,cons);
}
