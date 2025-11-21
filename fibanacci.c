#include<stdio.h>
int fibanacci(int);
int main()
{
	int n,i;
	printf("enter the values");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	printf("%d",fibanacci(i));
	return 0;
}
int fibanacci(int n)
{
	if(n==0)
	return 0;
	else if(n==1)
	return 1;
	else 
	return fibanacci(n-1)+fibanacci(n-2);
	
}
