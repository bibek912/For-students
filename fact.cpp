#include<stdio.h>
int main(){
	char ch;
	FILE *fp;
	fp=fopen("student.txt","w");
	printf("start writting");
	while((ch=getchar())!='\n'){
		fputc(ch,fp);
	}
	printf("file written ");
	fclose(fp);

return 0;
}

