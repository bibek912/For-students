#include<stdio.h>

	int product(int, int);
	int main(){
	int a,b,result;
	printf("enter the numbers");
	scanf("%d%d",&a,&b);
	result=product(a, b);
	printf("the product is %d*%d=%d",a,b,result);
	return 0;
}
	
	int product(int a, int b){
	
	return a * b;
}

