#include<stdio.h>
#include<string.h>
int main()
{
	char s1[1000],s2[1000];
	printf("enter the string");
	scanf("%s",&s1[100]);
	strcpy(s1,s2);
	strrev(s2);
	if(!strcmp(s1,s2))//strcmp give 0 if same same thhen 0!=1
	printf("string is pallindrome");
	else
	printf("string is not a pallindrome");
	return 0;
}
