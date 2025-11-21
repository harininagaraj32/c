#include<stdio.h>
struct book
{
	char name[20];
	int pages;
    float cost;
}b={"amma diary lo konni pagelu",25,300};

int main()
{
	printf("struct size is %d\n",sizeof (b));
	return 0;
}
