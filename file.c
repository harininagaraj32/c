#include<stdio.h>
int main()
{
	FILE *fp;
	fp=fopen("aiml3.txt","W");
	fprintf(fp,"welcome aiml3 students(good student)");
	fclose(fp);
return 0;
}
