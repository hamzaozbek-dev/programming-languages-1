// Write a C program to print all Armstrong numbers between 1 to n.
// An armstrong number is a number that equals the sum of its own digits, each raised to the power of the total number of digits.
#include<stdio.h>
int main(){
	int n;
	scanf("%d",&n);
	
	int digit, rem, b, res1, res2;
	int i, j, k, a;
	for(i=1;i<=n;i++){
		a = i;
		digit = 0;
		while(a != 0){
			a /= 10;
			digit++;
		}
		b = i;
		res2 = 0;
		for(j=0;j<digit;j++){
			rem = b % 10;
			res1 = 1;
			for(k=0;k<digit;k++) res1*=rem;
			res2+=res1;
			b/=10;
		}
		if(res2==i) printf("%d ", res2);
	}
	return 0;
}
