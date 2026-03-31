#include<stdio.h>
int main(){
	int n;
	printf("enter a number");
	scanf("%d",&n);
	if(n%5==0 && n%7==0){
	
		printf(" %d divisivle by 7or 5",n);
	}

	else{
		printf("%d can't be divisible by 7 and 5",n);
		
	}
	return 0;
	
}
