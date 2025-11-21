#include<stdio.h>
#include<string.h>
int main()
{
	char a[]="honey",b[10];
	int i;
	for(i=0;a[i]!='\0';i++)
	b[i]=a[i];
	printf("%s",b);
}
