#include<stdio.h>
int main()
{
	int a,b,c,d,e,total;
	float avg;
	printf("enter the values");
	scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
	total=a+b+c+d+e;
	avg=total/5.0;
	printf("%d",total);
	printf("%f",avg);
	return 0;
}

