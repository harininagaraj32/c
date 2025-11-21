#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c,s,d1,d2;
	printf("enter the values a,b,c");
	scanf("%d",&a,&b,&c);
	s=b*b-4*a*c;
	d1=(-b+sqrt(s))/2*a;
	d2=(-b-sqrt(s))/2*a;
	if(s>0)
	printf("d1=%f,d2=%f",d1,d2);
	if(s==0)
	printf("d1=%f,d2=%f",d1,d2);
	else 
	printf("imaginary parts");
	return 0;
}
	
