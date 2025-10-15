#include<stdio.h>
int main()
{
	int a;
	printf("enter values");
	scanf("%d",&a);
	if(a<=100&&a>90)
	{ printf("a grade");
	
	}
	else if(a<=90&&a>80)
	{printf("b grade");
	}
	else if(a<=80&&a>70)
	{printf("c grade");
	}
	else if(a<69)
	{printf("fail");
	
	
	}
}
