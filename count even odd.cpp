#include<stdio.h>
int main(){
	int even,odd,arr[10];
	for(int i=0; i<10; i++){
		scanf ("%d",&arr[i]);printf("\n");
	}
	for(int i=0; i<10;i++){
	
	if(arr[i]%2==0)
{
	even++;
	}
	else {
	
	odd++;
	}	}
	printf("even is %d\t odd is %d",even,odd);
return 0;	}
