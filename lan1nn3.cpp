#include<stdio.h>
#include<math.h>
int main() {
	int mid,final,q1,q2,lab,sit;
	float m,f,q11,q22,l,s;
	char mi[100]="mid";
	char fi[100]="final";
	char qq1[100]="q1";
	char qq2[100]="q2";
	char la[100]="lab";
	char si[100]="sit";
	scanf("%d %d %d %d %d %d",&mid,&final,&q1,&q2,&lab,&sit);
		
	m=floor((mid*30.0)/100);
	f=floor((final*35.0)/120);
	q11=floor((q1*12.0)/60);
	q22=floor((q2*13.0)/60);
	l=floor((lab*5.0)/16);
	s=floor((sit*5.0)/16);
	
	printf("%10s= \t %d => %.2f \n",mi,mid,m);
	printf("%10s= \t %d => %.2f \n",fi,final,f);
	printf("%10s= \t %d => %.2f \n",qq1,q1,q11);
	printf("%10s= \t %d => %.2f \n",qq2,q2,q22);
	printf("%10s= \t %d => %.2f \n",la,lab,l);
	printf("%10s= \t %d => %.2f \n",si,sit,s);
	

	
}
