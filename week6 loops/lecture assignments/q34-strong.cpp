// Write a C program to check whether a number is Strong number or not.
// A number is Strong if the sum of factorials of its digits equals the number itself.
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int digit = 0, a = n;
	while(a!=0){
		a/=10;
		digit++;
	}
	int i, j, b = n, rem, fac, sum=0;
	for(i=0;i<digit;i++){
		rem = b%10;
		b/=10;
		fac=1;
		for(j=1;j<=rem;j++) fac*=j;
		sum+=fac;
	}
	if(sum==n) printf("Strong number");
	else printf("Not a strong number");
	return 0;
}
