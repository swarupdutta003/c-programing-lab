/*W.C.P to read multiple positive and negetive elements into
an array and separate the positive and negetive elements.
Display the positive elements first followed by all negetive
elemets without using any sorting method*/
#include<stdio.h>
int main()
{
	int i,n;
	printf("Enter The Size Of The Array:");
	scanf("%d",&n);
	int a[n];
	printf("Enter The Array Elements One By One:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("The Array Elements Are:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
	printf("\n\nThe Positive Elements Are:\n");
	for(i=0;i<n;i++)
	{
		if(a[i]>=0)
		printf("%d\t",a[i]);
	}
	printf("\n\nThe Negetive Elements Are:\n");
	for(i=0;i<n;i++)
	{
		if(a[i]<0)
		printf("%d\t",a[i]);
	}
	return 0;
}
