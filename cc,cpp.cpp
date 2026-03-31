#include<stdio.h>
int main(){
	int i,x,y;
	int result=1;
	printf("enter x as base and y as power:");
	scanf("%d%d",&x,&y);
	
	for(i=0;i<y;i++){
		result=result*x;
	}
	printf("%d",result);
	
	
	return 0;
}
