#include<stdio.h>
int main()
{
	int n,factor_count=1,i;
	printf("enter the number");
	scanf("%d",&n);
	for (i=2;i<=n;i++)
	{
		if(n%i==0)
		factor_count++;
	}
	if(factor_count==2)
	printf("%d is a prime",n);
	else
	printf("%d is not a prime",n);
	return 0;
	}
