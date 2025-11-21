#include<stdio.h>
int main()
{
	int arr[10],n,i,sum=0;
	printf("enter the size of array:\n");
	scanf("%d",&n);
	printf("enter the %d elements:\n",n);
	scanf("%d",arr[i]);
	for(i=0;i<n;i++)
	{ 
	sum+=arr[i];
	}
	printf("sum is %d",sum);
	return 0;
}
