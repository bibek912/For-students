#include<stdio.h>
int main(){
	int a[100],n,i;
	
	printf("enter the number you want ");
	scanf("%d",&n);
	printf("enter the number in a ");
	
	for(i=1;i<=n;i++){
		scanf("%d",&a[i]);
		
	}
	printf("entered numbers are ");
	for(i=1;i<=n;i++){
		printf("%d",a[i]);
	}
	
	
	
	return 0;
}
	
