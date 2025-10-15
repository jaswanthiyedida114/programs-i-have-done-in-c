//print value of variable using double pointer
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int a=10;
	int *p;
	int **q;
	p=&a;
	q=&p;
	printf("size of pointer %d",sizeof(p));
	printf("\nvalue of p is %x",p);//adress of a
	printf("\naddress of p is %x",&p);//adress of p
	printf("\nadress of a is %x",&a);//adress of a
	printf("\nvalue of q is %x",q);//double point value
	printf("\n adress of q is %x",&q);//double pointer address
	printf("\n value of a is %d",**q);//value of a
}
