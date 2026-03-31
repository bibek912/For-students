#include<stdio.h>
int main(){
int n,sum=0,i;
float avg;
printf("enter n");
scanf("%d",&n);
for(i=1;i<=n;i++){
	sum=sum+i;
	}
avg=sum/n;
printf("the sum is:%d",sum);
printf("the avg is :%f",avg);

	return 0;
}
