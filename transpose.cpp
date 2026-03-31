#include<stdio.h>
int main(){
	int m=3,n=3,j,i,a[3][3];

	
	
for(i=0;i<m;i++){
        for(j=0;j<n;j++){
            printf("Enter the elements for matrix A[%d][%d]: ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
	
	printf("entered matrix is \n");
	for(i=0;i<=m;i++){
		for(j=0;j<n;i++){
			printf("%d ",a[i][j]);
}
printf("\n");
}
	printf("enter matrix is \n");
	for(i=0;i<m;i++){
		for(j=0;j<n;i++){
			printf("%d ",a[j][i]);
}
printf("\n");
}
	
	return 0;
}
