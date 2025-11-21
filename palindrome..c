#include<stdio.h>
#include<math.h>
int main()
{
	int n,rem,rev=0,temp;
	printf("enter the value");
	scanf("%d",&n);
	temp=n;
	while(n!=0)
	{
		rem=n%10;
		rev=rev*10+rem;
		n=n/10;
	}
	if(temp==rev)
	printf("it is palindrome");
	else
	printf("it is not palindrome");
	return 0;
	}
	
