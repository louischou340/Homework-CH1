#include<stdio.h>
#include<stdlib.h>

int main(void)
{
	int a;
	printf("Enter integer:");
	scanf_s("%d", &a);
	if (a%2 == 0)
		printf("even");
	else
		printf("odd");





	return 0;
}