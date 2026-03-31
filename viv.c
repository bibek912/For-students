 #include<stdio.h>
 int main(){
 	int i,j,n,temp,a[100];
 	printf("entere the number");
 	scanf("%d",&n);
 	printf("ente the a");
 	for(i=0;i<n;i++){
 		scanf("%d",&a[i]);
	 }
 	for(i=0;i<n-1;i++){
 		for(j=i+1;j<n;j++){
 			if(a[i]>a[j]){
 				temp=a[i];
 				a[i]=a[j];
 				a[j]=temp;
			 }
		 }
	 }
	 for(i=0;i<n;i++){
	 	printf("the  number in ascending is %d\n",a[i]);
	 	
	 }
	 return 0;
 }
