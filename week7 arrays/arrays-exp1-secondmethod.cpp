// Write a program to check whether any of the digits in a number appears more than once.
#include<stdio.h>
int main(){
	int n, rem, seen[10]={0};
	scanf("%d", &n);
	while(n!=0){
		rem = n % 10;
		if(seen[rem]==1) break;
		seen[rem]=1;
		n/=10;
	}
	if(n!=0) printf("There are digits in the number that appears more than once");
	else printf("All digits in the number appears once");
	return 0;
}
