// Write a C program to check whether a number is palindrome or not.
#include<stdio.h>
int main(){
	int a, rem, result=0, b;
	printf("Enter a number: ");
	scanf("%d", &a);
	b = a;
	
	while(a!=0){
		rem = a % 10;
		result = result*10 + rem;
		a /= 10;
	}	// result = reverse of the number that entered
	
	if(result == b) printf("palindrome");
	else printf("not a palindrome");
	
	return 0;
}
