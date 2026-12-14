//w.c.p to perform intertion sort
#include<stdio.h>
int main()
{
	 printf("Enter the size of the array\n");
     int n, i,j, key;
    
     scanf("%d",&n);
     int arr [n];
     printf("\n Enter the elements of the array");
        for(i=0;i<n;i++){
          scanf("%d",&arr[i]);}
           
           for(i=1;i<n;i++){
            j=i-1;
	        key=arr[i];
	        while(j>=0&&key<arr[j]){
	         arr[j+1]=arr[j];
	        j--;
	        }
	        arr[j+1]=key;
		     }
		   printf("Array in assending order:/n"); 
		 for(i=0;i<n;i++){
		 printf("%d",arr[i]);
	     	}
	return 0;
}
	
