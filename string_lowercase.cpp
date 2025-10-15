//string lower upper reverse
#include<stdio.h>
#include<string.h>
int main()
{
	char str[50];
	printf("enter string");
	gets(str);
     printf("string lower:%s",strlwr(str));
     printf("\nstring upper:%s",strupr(str));
     printf("\nstring reverse:%s",strrev(str));
}
