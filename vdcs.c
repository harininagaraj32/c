#include<stdio.h>
int main()
{
	char a[100];
	int i,v=0,c=0,d=0,s=0;
	printf("enter the sentence:\n");
	scanf("%[^\n]s",a);
	for(i=0;a[i]!='\0';i++){
	if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
	v++;
	else if(a[i]>='0'&&a[i]<='9')
	d++;
	else if(a[i]==' ')
	s++;
	else
	c++;
}
printf("vowels:%d\n",v);
printf("consnants:%d\n",c);
printf("spaces:%d\n",s);
printf("digits:%d\n",d);
return 0;
}

