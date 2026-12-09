#include<stdio.h>
int main(){
	int a=5;
	int b=3;
	printf (" the value of a :%d\n",a);
	printf("the value of b: %d\n",b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf(" value a is %d\n",a);
	printf("value of b is %d\n",b);
	return 0;
}
