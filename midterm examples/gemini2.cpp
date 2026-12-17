#include<stdio.h>
int isPrime(int);
int reverseNumber(int);
int main(){
	int a, b;
	do{
		scanf("%d %d",&a,&b);
	} while(a>b || a<=0 || b<=0);
	int i, count=0;
	for(i=a;i<=b;i++){
		if(isPrime(i)==1 && reverseNumber(i)==i){
			printf("%d ",i);
			count++;
		}
	}
	printf("\nCount: %d",count);
	return 0;
}
int isPrime(int i){
	int j;
	if(i<2) return 0;
	for(j=2;j<i;j++){
		if(i%j==0) return 0;
	}
	return 1;
}
int reverseNumber(int i){
	int a = i, digit=0, result=0, rem;
	while(a>0){
		digit++;
		a/=10;
	}
	a = i;
	int j, k;
	for(j=0;j<digit;j++){
		rem = a%10;
		for(k=j;k<digit-1;k++) rem *= 10;
		result += rem;
		a/=10;
	}
	return result;
}
