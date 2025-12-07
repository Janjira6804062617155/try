#include<stdio.h>
int main(){
	float w,l,cal;
	
	printf("input the wide:");
	scanf("%f",&w);
	printf("input the long:");
	scanf("%f",&l);
	
	cal=(float)w*l;
	
	printf("the result is %.2f",cal);
	return 0;
	
}
