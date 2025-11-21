#include<stdio.h>
int main()
{
	int a,b,c,s,d1,d2;
	printf("enter the values a,b,c");
	scanf("%d%d%d",&a,&b,&c);
	s=b*b-4*a*c;
	d1=-b+sqrt(s)/2*a;
	d2=-b-sqrt(s)/2*a;
	if(s>0)
	printf("d1=%d,d2=%d",d1,d2);
	else if(s==0)
	printf("d1=%d,d2=%d",d1,d2);
	else 
	printf("imaginary roots");
	return 0;
}
