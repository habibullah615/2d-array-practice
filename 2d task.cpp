#include<stdio.h>
int main(){
int arr[3][4];
int total[3];
float average[3];
int topper;
int topperstudent;
for(int i=0; i<3;i++){
printf("Enter 4 marks of Student %d: ",i+1);
for(int j=0; j<4; j++)
{
scanf("%d",&arr[i][j]);

}

}
for(int i=0; i<3; i++){
total[i]=0;
	for(int j=0; j<4; j++)
	{
		total[i]=total[i]+arr[i][j];
		
	}
	average[i]=total[i]/4.0;
	
}
topper=total[0];
topperstudent=1;
for(int i=0;i<3;i++)
{
	if(total[i]>topper)
	{
		topper=total[i];
		topperstudent=i+1;
	}
}
printf("Student\tSubject1\tSubject2\tSubject3\tSubject4\tTotal\tAverage\n");
for(int i=0;i<3;i++)
{	
	printf("Student %d\t", i+1);
	for(int j=0;j<4;j++)
	{
		printf("%d\t", arr[i][j]);
	}
	printf("%d\t%.2f\n",total[i],average[i]);
	
}
printf("Class Topper : student %d with %d marks\n",topperstudent,topper);
	
	
	return 0;
}
