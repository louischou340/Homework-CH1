#include <stdio.h>

int main(void) 
{
	int a, b;
	printf("Enter two integers :");
	scanf_s("%d%d", &a, &b);
	if (a % b == 0)
		printf("yes");
	else
		printf("no");





	return 0;
}