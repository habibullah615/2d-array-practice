#include<stdio.h>
int main(){
	int arr[10][10];
	int row,col;
	int i,j;
	printf("Enter Rows enter Column: ");
	scanf("%d%d",&row,&col);
	
	for(i=0; i<row; i++)
	{
		
	for(j=0; j<col; j++)
	{
			printf("Enter matrix order %d %d ",i,j);
	scanf("%d",&arr[i][j]);
}
			}
	printf(" Enter matrix:\n");
	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			printf("%d\t",arr[i][j]);
		}
		printf("\n");
	}
	printf("Transpose:\n");
	for(j=0; j<col; j++)
	{
	for(i=0; i<row; i++)
	{
		printf("%d\t",arr[i][j]);	
	}
	printf("\n");
}
return 0;}
