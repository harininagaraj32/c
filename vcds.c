#include<stdio.h>
#include<string.h>
int main()
{
	char s[1000];
	int i,j,f=0;
	printf("enter a sentence:\n");
	scanf("%[^\n]s",s);
	for (i=0;i<='9';i++)
	 {
	    for(j=0;j<strlen(s);j++)
	 	{
	 		if(i==s[j])
	 		f++;
		 }
	 	printf("%c count is:%d\n",i,f);
	 }
	 return 0;
}
