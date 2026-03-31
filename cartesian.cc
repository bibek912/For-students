#include<stdio.h>
 int main()
 {
 	int A[100],B[100],a,b,i,j,k;
 	
 	printf("enter size of A:");
 	scanf("%d",&a);
 	printf("enter the elements of set A\n");
 	for(i=0;i<a;i++){
 	scanf("%d",&A[i]);	
	 }
	 	printf("enter size of B:");
 	scanf("%d",&b);
 	printf("enter the elements of set B\n");
 	for(j=0;j<b;j++){
 	scanf("%d",&B[j]);	
	 }
	 
	  printf("Union: ");
   	for(i = 0; i < a; i++)
    printf("%d ", A[i]);

for(i = 0; i < b; i++) {
    for(j = 0; j < a; j++) {
        if(B[i] == A[j])
            break;
    }
    if(j == a)  
        printf("%d ", B[i]);
}
 	return 0;
 }
