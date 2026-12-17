// Write a C program to calculate sum of digits of a number.
#include<stdio.h>
int main(){
	int a, sum, rem;
	printf("Enter a number: ");
	scanf("%d", &a);
	while(a!=0){
		rem = a % 10;
		sum += rem;
		a /= 10;
	}
	printf("%d", sum);
	return 0;
}
