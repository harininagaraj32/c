#include<stdio.h>
int main()
{
	int p,r,t,n;
	float ci;
	printf("enter the values");
	scanf("%d%d%d%d",&p,&r,&t,&n);
	ci=p*(pow(1+(float)r/100,n*t));
	printf("%f",ci);
	return 0;
}
