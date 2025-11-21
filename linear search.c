#include<stdio.h>
int main(){
int n,target,found=0,i,arr[i];
printf("enter the elements");
scanf("%d",&n);
for(i=0;i<n;i++){
	scanf("%d",&arr[i]);
}
printf("enter element to search");
scanf("%d",&target);
for(i=0;i<n;i++){
	if(arr[i]==target){
	printf("element found %d",target,i);
	found=1;
	break;
}
}
if(!found){
	printf("not found");
}
return 0;
}








