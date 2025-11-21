#include<stdio.h>
int main(){
	char a[]="sunny",b[]="cloudy";
	printf("Length of a is %d\n",strlen(a));
	printf("Copy of b in a is %s\n",strcpy(a,b));
	printf("Comparision of a and b is %d\n",strcmp(b,a));
	printf("Concatenation of a and b is %s\n",strcat(a,b));
	printf("Reverse of string of b is %s\n",strrev(b));
	printf("Lowercase of b is %s\n",strlwr(a));
	printf("Uppercase of b is %s\n",strupr(b));
}
