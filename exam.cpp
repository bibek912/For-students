#include<stdio.h>
#include<stdlib.h>
int main(){
	char ch;
	FILE *fp ,*cd;
	fp=fopen("student.txt","r");
	cd=fopen("new.txt","w");
	if(fp==NULL){
		printf("file doesn't exit");
		printf("termating.....");
		exit(-1);
	}
	
	while((ch=fgetc(fp))!=EOF){
		fputc(ch,cd);
	}
	fclose(fp);
	fclose(cd);
	return 0;
	}
