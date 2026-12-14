#include<stdio.h>
int main()
{
	int i,j,n,row,col;
	printf("Enter The Matrix Row:\n");
	scanf("%d",&row);
	printf("Enter The Matrix Column:\n");
	scanf("%d",&col);
	int ar[row][col];
	printf("Enter The Matrix Elements One BY One:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&ar[i][j]);
		}
	}
	printf("The Matrix Elements Are:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d\t",ar[i][j]);
		}
		printf("\n\n");
	}
	return 0;
}

