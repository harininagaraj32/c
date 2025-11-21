#include<stdio.h>
int factorial(int);
int main()
{
    int n,factorial(n);
    printf("Enter n value:\n");
	scanf("%d",&n);
	printf("factorial of %d is:%d",n,factorial(n));
	return 0;	
}
int factorial(int n)
{
	int f;
	if (n==0)
	return 1;
	else
	return f=n*factorial(n-1);
	return f;
}
