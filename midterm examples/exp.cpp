// Write a C function that returns a^b  (a,b are positive numbers)
#include<stdio.h>
int power(int,int);
int main(){
	int a, b;
	do{
		scanf("%d %d", &a, &b);
	} while(a<=0 || b<=0);
	printf("%d", power(a,b));
	return 0;
}
int power(int a, int b){
	int i, result=1;
	for(i=0;i<b;i++){
		result*=a;
	}
	return result;
}
