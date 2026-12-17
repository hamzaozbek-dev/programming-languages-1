#include<stdio.h>

int main()
{
	int i;
	do
	{
		printf("Enter an integer value (for exit enter 0):\n");
		scanf("%d", &i);
	} while(i != 0);
	printf("\n\t---EXIT---\n");
	
	return 0;
}
