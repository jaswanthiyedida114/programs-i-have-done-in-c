//pass 2d array
#include<stdio.h>
int display(int[][3]);
int main()
{
	int aage[2][3]={{1,2,3},{7,4,5}};
	display(aage);
}
int display(int aage[2][3])
{
	int i,j;
	for(i=0;i<2;i++)
	{
		printf("\n");
		for(j=0;j<3;j++)
		{
			printf("%d\t",aage[i][j]);
		}
	}
	
}
