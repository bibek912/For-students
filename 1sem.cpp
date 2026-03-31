#include<stdio.h>

struct course{
	char name[50];
	int crh;
	int code;
	
};
int main(){
	int i;
	struct course s[48];
	printf("enter the name crh code");
	for(i=0;i<5;i++){
		scanf("%s%d%d",s[i].name,&s[i].crh,&s[i].code);
	}
	if(s[i].crh>3){
		for(i=0;i<5;i++){
			printf(" name:%s\n crh:%d\n code:%d",s[i].name,s[i].crh,s[i].code);
		}
			}
	
		
		return 0;
}
