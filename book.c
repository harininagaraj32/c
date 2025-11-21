#include<stdio.h>
union book
{
	char name[30];
	int pages;
    float cost;
}b;

int main()
{
	printf("char size\n:");
	printf("struct size is %d\n",sizeof (b));
	return 0;
}
