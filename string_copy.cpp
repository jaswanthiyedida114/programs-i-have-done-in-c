//string copy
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
	strcpy(str1,str2);
	printf("first string:%s",str1);
	printf("second string:%s",str2);
	

}
