#include<stdio.h>
int main(){
	int arr[5],search,found=0;
	for(int i=0; i<5; i++)
	{
		printf("number:");scanf("%d",&arr[i]);printf("\n");
	}
	printf("search is");scanf("%d",&search);
	for(int i=0; i<5; i++)
{
	if(arr[i]==search){
		found==1;
		printf(" search is %d",i);}
	}
	if(found==0)
	{
		
		printf("no number found");
	}
	
	
	return 0;	
}
