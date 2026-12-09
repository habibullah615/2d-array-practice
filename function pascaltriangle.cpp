#include<stdio.h>
int factorial(int x);
int combination(int i,int j);
int factorial(int x){
int fact=1;
for(int i=2; i<=x; i++){
	fact=fact*i;
}
return fact;


}

int main(){
	int n,icr;
	printf("enter n:");scanf("%d",&n);printf("\n");
	for(int i=0; i<=n; i++){
	for(int j=0 ;j<=i; j++){
	int icr=combination(i,j);
	printf("%d",icr);}
	printf("\n");}
	
	
}

int combination(int n,int r){
int icr=factorial(n)/(factorial(r)*factorial(n-r));
return icr;
}


