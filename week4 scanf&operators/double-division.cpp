#include <stdio.h> 
int main(void) 
{ 
	int a = 10, b = 3; 
	printf("%d\n", a / b); 
	printf("%.2f\n", (double)a / b); 
	return 0; 							// float ve int 4 iþleme sokulduðunda cevap float olur. Mod için 2 tarafýn da int olmasý gerekir.
} 
