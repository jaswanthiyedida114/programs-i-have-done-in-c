//string using camparision
#include<stdio.h>
#include<string.h>
int main()
{
	char str1[20],str2[20];
	int res;
	printf("enter ist string");
	scanf("%s",str1);
	printf("enter seccond string");
	scanf("%s",str2);
	res=strcmp(str1,str2);
	printf("compare string is:%d",res);

}
