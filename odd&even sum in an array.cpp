/*W.C.P to sum of even indext an odd indext elements
separately in an array*/
#include<stdio.h>
int main()
{
	int i,n,s=0,d=0;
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
	printf("\n\nThe Even Elements Is:\n");
	for(i=0;i<n;i++)
	{
		if(i%2==0)
		{
			printf("%d\t",a[i]);
			s=s+a[i];
        }
    }
    printf("\n\nThe Odd Elements Is:\n");
	for(i=0;i<n;i++)
	{
		if(i%2!=0)
		{
			printf("%d\t",a[i]);
			d=d+a[i];
        }
    }
     printf("The Even Sum Is:%d",s);
    printf("The Even Sum Is:%d",d);
    return 0;
}


