// Write a C program to convert Decimal to Binary number system.
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	long long int bin=0, x=1;
	int mod;
	while(n!=0){
		mod = n%2;
		bin += mod*x;
		n /= 2;
		x *= 10;
	}
	printf("%032lld", bin);
	return 0;
}
