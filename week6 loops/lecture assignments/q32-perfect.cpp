// Write a C program to check whether a number is Perfect number or not.
// A perfect number is a positive integer that is equal to the sum of its proper positive divisors (excluding the number itself).
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int i, sum=0;
	for(i=1;i<n;i++){
		if(n%i==0) sum+=i;
	}
	if(sum==n) printf("Perfect number");
	else printf("Not a perfect number");
	return 0;
}
