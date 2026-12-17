#include<stdio.h>
#include<stdbool.h>
#include<limits.h>

#include<stdlib.h> 	// another library
#include<math.h>	// adds sqrt(), sin() etc.
int main(){
	printf("size of char\t\t : %zu bits, %zu bytes",CHAR_BIT,sizeof(char));
	printf("\nsize of short int\t : %d",sizeof(short int));
	printf("\nsize of int\t\t : %d",sizeof(int));
	printf("\nsize of long long\t : %d",sizeof(long long));			// long long x = 1234LL ; long x = 1234L
	printf("\nsize of float\t\t : %d",sizeof(float));				// 6-7 digits ; float x = 1.234f
	printf("\nsize of double\t\t : %d",sizeof(double));				// 15-16 digits
	printf("\nsize of long double\t : %d",sizeof(long double));		// long double x = 1.234L
	printf("\nsize of _Bool\t\t : %d",sizeof(_Bool));				// require #include<stdbool.h> ; also "bool"
	
	int var1 = INT_MIN;														//by default, int = signed int ; 1.234 = double
	int var2 = INT_MAX;
	printf("\n\nrange of signed integer is from %d to %d", var1, var2);
	int var3 = 0;															//minimum value is fixed for all systems and that is zero
	int var4 = UINT_MAX;													//for short: shrt and ushrt
	printf("\nrange of unsigned integer is from %u to %u", var3, var4);		//for long= %ld , unsigned long= %lu ; for long long= %lld , unsigned long long= %llu
	return 0;																//short= %hd, float and double= %f, long double= %Lf
}
