#include<stdio.h>
#include<math.h>
int main(){
	int a[100],i,n,sum=0,avg;
	printf("enter the n number");
	scanf("%d",&n);
	printf("enter the vale in a");
	for(i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum=sum+a[i];	
	}
	avg= sum/n;
	printf("sum =%d and avg=%d",sum,avg);
	return 0;
	
}
