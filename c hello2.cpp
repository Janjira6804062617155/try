#include <stdio.h>
int main() {
	char name[20];
	int age;
	float lent;
	printf("enter your name:");
	scanf("%s",name);
	printf("your name is %s\n",name);
	printf("how old are u?:");
	scanf("%d",&age);
	printf("im %d years old\n",age);
	printf("how tall are u?:");
	scanf("%f",&lent);
	printf("im %.2f",lent);
	return 0;
}
