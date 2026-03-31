#include<stdio.h>
int main(){
	int a[10],i,great;
	printf("enter the 10 numbers");
	for(i=1;i<=10;i++){
		scanf("%d",&a[i]);
		
	}
	great=a[0];
	for(i=1;i<=10;i++);
	{
		if(great>a[10])
		{
			great=a[10];
			printf("%d",great);
		}
	}
	return 0;
}
