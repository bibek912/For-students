#include<stdio.h>
int product(int,int);

int main(){
	int a,b;
	printf("enter a and b");
	scanf("%d%d",&a,&b);
	printf("the product of %d*%d",a*b);
}

 int product(int a,int b){
 	return a*b;
 }
