#include<stdio.h>
int main(){
	int arr[5];int max;
	for(int i=0; i<5; i++){
		printf(" number:");scanf("%d",&arr[i]);printf("\n");
	}
	max=arr[0];
	for(int j=1; j<5; j++){
	
	if(arr[j]>max){
	
    max=arr[j];}
}	printf("largest is %d",max);	
	return 0;
}
