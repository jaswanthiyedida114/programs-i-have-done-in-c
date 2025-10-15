//string using concenntation
#include<stdio.h>
#include<string.h>
int main()
{
	char str1[20],str2[20];
	printf("enter ist string");
	scanf("%s",str1);
	printf("enter seccond string");
	scanf("%s",str2);
	printf("con is %s",strcat(str1,str2));
}
