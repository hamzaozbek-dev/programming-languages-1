// Write a C program to check whether a number is Armstrong number or not.
// An armstrong number is a number that equals the sum of its own digits, each raised to the power of the total number of digits.
#include<stdio.h>
int main(){
	int n, a;
	scanf("%d",&n);
	a = n;
	
	// How many digits?
	int digit = 0;
	while(a != 0){
		a /= 10;
		digit++;
	}
	
	int rem, result1=1, result2, b=n, i, c;
	for(i=0;i<digit;i++){
		rem = b % 10;
		for(c=0;c<digit;c++) result1*=rem;
		result2+=result1;
		result1=1;
		b /= 10;
	}
	
	if(result2==n) printf("Armstrong number");
	else printf("Not an armstrong number");
	return 0;
}
