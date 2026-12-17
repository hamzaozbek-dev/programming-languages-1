// Write a C program to check whether a number is Prime number or not. (asal sayý)
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int i;
	char a='x';
	for(i=2; i<n; i++){
		if(n%i==0){
			a='p';
			break;
		}
	}
	if(a=='p') printf("not a prime number");
	if(a=='x') printf("prime number");
	return 0;
}
