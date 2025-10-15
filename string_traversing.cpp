//string vowel count
#include<stdio.h>
#include<string.h>
int main()
{
	char s[11]="jaswanthii";
	int i=0;
	int count=0;
	while(s[i]!=NULL)
	{
		if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
		{
			count++;
		}
		i++;
	}
	printf("the number of vowels %d",count);
}
