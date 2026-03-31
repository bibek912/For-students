#include<stdio.h>
int main(){
	int a[3][3],b[3][3],i,j,sum[3][3];
	printf("enter a matrix a[%d][%d]:\n",3,3);
	for(i=1;i<=3;i++){
		for(j=1;j<=3;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("enter a matrix a[%d][%d]\n",3,3);
	for(i=1;i<=3;i++){
		for(j=1;j<=3;j++){
			scanf("%d",&b[i][j]);
		}
	}
	for(i=1;i<=3;i++){
		for(j=1;j<=3;j++){
			sum[i][j]=a[i][j]+b[i][j];
		}
	}
		printf("\n the sum of the matrix is :\n"); 
		for(i=1;i<=3;i++){
		for(j=1;j<=3;j++){
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}
	
	return 0;
	}
