#include<stdio.h>
int main(){
	int numbers[5]={1,3,-5,7,9}, i;	// numbers[x] x must be a positive integer ( x = size )
	printf("Array Elements:");
	for(i=0;i<5;i++)
		printf("%3d", numbers[i]);
	return 0;
}
