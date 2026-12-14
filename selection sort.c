// W.C.P To Perform Selectoin Sort:
#include<stdio.h>
int main()
{
	int i,j,n,min,temp;
	printf("Enter The Array Range:\n");
	scanf("%d",&n);
	int ar[n];
	printf("Enter Array Elements One By One:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&ar[i]);
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(ar[j]<ar[min])
			{
				min=j;
			}
		}
		temp=ar[i];
		ar[i]=ar[min];
		ar[min]=temp;
	}
	printf("Array After Pertorming Sorting:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",ar[i]);
	}
	return 0;
}

