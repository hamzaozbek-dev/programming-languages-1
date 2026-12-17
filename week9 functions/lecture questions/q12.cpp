// Write a function that returns sum of digits of a given positive integer
#include<stdio.h>
int sum(int);
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",sum(n));
	return 0;
} 
int sum(int n){
	int result=0;
	while(n>0){
		result+=n%10;
		n/=10;
	}
	return result;
}
