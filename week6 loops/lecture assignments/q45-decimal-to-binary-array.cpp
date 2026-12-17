// Write a C program to convert Decimal to Binary number system.
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int arr[32]={0}, i=0;
	while(n!=0){
		arr[i] = n%2;
		n/=2;
		i++;
	}
	for(i=31;i>=0;i--){
		printf("%d",arr[i]);
		if(i%4==0) printf(" ");
	}
	return 0;
}
