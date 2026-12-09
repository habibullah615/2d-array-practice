#include<stdio.h>
int main(){
	int arr[2][2];
	int brr[2][2];
	int res[2][2];
	int i,j;
	for(i=0; i<1; i++){
		
		for(j=0; j<4; j++){
			printf("Enter number of Array 1:\n");
	scanf("%d",&arr[i][j]);
	}
	} for(i=0; i<1; i++){
		printf("Enter number of Array 2:\n");
	for(j=0; j<4; j++)
	{
	
scanf("%d",&brr[i][j]);	}
}
	
	
	
	
	for(i=0; i<1; i++){
		for( j=0; j<4; j++)
		{
		res[i][j]=arr[i][j]*brr[i][j];
			
		}
	}
		for( i=0; i<1; i++)
		{
		for( j=0; j<4; j++)
		{
			printf("%d ",res[i][j]);
			}
			
			printf("\n");
	}
	return 0;
	
}
