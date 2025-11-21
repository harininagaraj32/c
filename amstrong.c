#include<stdio.h>
#include<stdio.h>
int main()
{
	int n,m,d=0,sum=0,rem;
	printf("enter the value");
	scanf("%d",&n);
	m=n;
	while(m!=0)
	{
		m=m/10;
		d++;
	}
	m=n;
	while(m!=0)
	{
		rem=m%10;
		sum=sum+pow(rem,d);
		m=m/10;
	}
	if(sum==n)
	printf("it is amstrong number");
	else
	printf("it is not amstrong number");
	return 0;
}
