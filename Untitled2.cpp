#include<stdio.h>
int main() {
	int mid,final,q1,q2,lab,sty;
	float m,f,qq1,qq2,l,s,sum;
	mid=75;final=85;q1=40;q2=45;lab=16;sty=15;
	printf("midterm\t= %d \n",mid);
	printf("final\t= %d \n",final);
	printf("quiz1\t= %d \n",q1);
	printf("quiz2\t= %d \n",q2);
	
	m=(mid*30.000)/100.000;
	f=(final*35.000)/120.000;
	qq1=(q1*12.000)/60.000;
	qq2=(q2*13.000)/60.000;
	l=(lab*5.000)/16.000;
	s=(sty*5.000)/16.000;
	sum=m+f+qq1+qq2+l+s;
	
	printf("mid\t= %d --> score= %.2f \n",mid,m);
	printf("final\t= %d --> score= %.2f \n",final,f);
	printf("q1\t= %d --> score= %.2f \n",q1,qq1);
	printf("q2\t= %d --> score= %.2f \n",q2,qq2);
	printf("lab\t= %d --> score= %.2f \n",lab,l);
	printf("std\t= %d --> score= %.2f \n",sty,s);
	printf("sum score= %.2f",sum);
	
	
	
	
	
	
	
}
