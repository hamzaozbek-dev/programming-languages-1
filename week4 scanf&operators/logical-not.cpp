#include <stdio.h> 
int main(void) 
{ 
	int isRaining = 0; 
	printf("%d\n", !isRaining); 	// reverses 0 to 1
	printf("%d\n", !!isRaining); 	// 0 to 1 then 1 to 0
	return 0; 
} 
