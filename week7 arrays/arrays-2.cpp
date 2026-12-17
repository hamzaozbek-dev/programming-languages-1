#include<stdio.h>
int main(){
	int numbers[]={-3,-2,-1,0,1,2,3,4}, i, n;	// You must have to specify at least one element in the array.
	n = sizeof(numbers)/sizeof(numbers[0]);	// All numbers are 4 bytes, sizeof(numbers) = 4 * n(size of array)
	printf("sizeof(numbers): %d\nsizeof(numbers[0]): %d\nSize of numbers: %d\n", sizeof(numbers), sizeof(numbers[0]), n);
	printf("Array Elements:");
	for(i=0;i<n;i++)
		printf("%3d", numbers[i]);
	return 0;
}
