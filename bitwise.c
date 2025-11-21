#include<stdio.h>
int main()
{
 int a,b,c;
 printf("enter the values a and b");
 scanf("%d%d",&a,&b);
 c=a<<b;
 printf("%d",c);
 c=a>>b;
 printf("%d",c);
 c=a&&b;
 printf("%d",c);
 return 0;
}
