// W.A.P to perfrom Binary search:
#include<stdio.h>
int main()
{
	int a[10],i,key,n;
	int low=0,high,mid,found=0;
	printf("Enter The Size Of Array:");
	scanf("%d",&n);
	printf("Enter The Sorted Elements Of The Array:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter Elements To Search:");
	scanf("%d",&key);
	high=n-1;
	while(low<=high)
	{
		mid=(low+high)/2; //(10+50)/2=30
		if(a[mid]==key)
		{
		printf("Elements Has Been Found:%d\n",mid+1);
		found=1;
		break;
	    }
	    else if(a[mid]<key)
		{
	    low=mid+1;
	    }
	else
	{
		high=mid-1;
	}
	if(found==0)
	{
		printf("Element Is Not Found:");
	}
	return 0;
  }
}

