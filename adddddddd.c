#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],add[10][10],i,j,c,r;
	printf("Enter the rows and columns:\n");
	scanf("%d%d",&r,&c);
	printf("Enter elements of a matrix:\n");
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("Enter elements of b matrix:\n");
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			scanf("%d",&b[i][j]);
		}
	}
	printf("Addition is:\n");
    for (i=0;i<r;i++){
		for (j=0;j<c;j++){
		add[i][j]=a[i][j]+b[i][j];
		}
	}
	for (i=0;i<r;i++){
		for (j=0;j<c;j++){
			printf("%d ",add[i][j]);
		}
			printf("\n");
	}

	return 0;
}
