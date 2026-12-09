#include<stdio.h>
int main(){
	int n,r;printf("enter n:");scanf("%d",&n);printf("\n");
	printf("enter r:");scanf("%d",&r);printf("\n");
	int ncr;
	int nfac=1;
	for(int i=2; i<=n; i++){
		nfac=nfac*i; 
	}
	int rfac=1;
	for(int i=2; i<=r; i++){
		rfac=rfac*i;
	}
	int nfr=1;
	for(int i =2; i<=n-r; i++)
{nfr= nfr*i;
}
	ncr=nfac/(rfac*nfr);
printf(" enter the ncr :%d",ncr);
	return 0;
	
	
}
