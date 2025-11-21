#include<stdio.h>
int main(){
	int r,c,i,j,a[i][j],b[i][j],s[i][j];
	printf("Enter the number of %d rows and %d columns:",r,c);
	scanf("%d%d",&r,&c);
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			scanf("%d",a[i][j]);
		}
	}
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			scanf("%d",b[i][j]);
		}
	}
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			s[i][j]=a[i][j]+b[i][j];
			scanf("%d",s[i][j]);
		}
	}
		for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			printf("%d",s[i][j]);
          }
		  	}
	return 0;
	
}
