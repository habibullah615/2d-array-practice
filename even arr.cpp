#include<stdio.h>
int main(){
	int arr[5]={23,4,3,76,9};
	int sum=0;
	for(int i=0; i<5; i++)
{
	if(i%2!=0){
		sum =sum+arr[i];
	}
}
	printf("sum of odd:%d ",sum);
return 0;
}
