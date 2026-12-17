// Write a C program to enter a number and print its reverse.
#include<stdio.h>
int main(){
	int a, b;
	printf("Enter a number: ");
	scanf("%d", &a);
	while(a!=0){
		b = a % 10;
		printf("%d", b);
		a /= 10;
	}
	return 0;
}
