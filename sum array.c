#include<stdio.h>
int main()
{
    int a[10],n,i,sum=0;
    printf("Enter the size of the array:\n");
    scanf("%d",&n);
    printf("Enter the %d elements:\n",n);
    scanf("%d",&a[i]);
     for (i=0;i<n;i++){
        sum+=a[i];
     }
     printf("Sum is : %d",sum);
     return 0;
}
