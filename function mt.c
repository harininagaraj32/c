#include<stdio.h>
void mt();
int main()
{
	mt();
	return 0;
}
void mt()
{
	int i,n,m;
	scanf("%d",&n);
	printf("enter the values");
	for(i=1;i<=10;i++)
	scanf("%d",&i);
	m=n*i;
	printf("%d*%d=%d",i,n,m);
}
