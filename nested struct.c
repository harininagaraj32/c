#include<stdio.h>
struct student
{
	char name;
	int rollno;
    struct dob
{
	int day,month,year;
}d;
}s;
int main()
{
	printf("enter name,rno and date of birth(day month year)\n");
	scanf("%s%d%d%d%d",&s.name,&s.rollno,&s.d.day,&s.d.month,&s.d.year);
	printf("Name=%s\nRno=%d\nDate of birth is=%d-%d-%d",s.name,s.rollno,s.d.day,s.d.month,s.d.year);
	return 0;
}

