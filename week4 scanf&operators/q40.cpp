// Write a C program to convert Binary to Decimal number system. 
#include<stdio.h>
int main(){
	int n;
	printf("Enter a binary number that 8 bytes long: ");
	scanf("%lld",&n);
	int i, a=n, arr[8];
	for(i=7;i>=0;i--){
		arr[i] = a%10;
		a/=10;
	}
	
	int b = 0;
	for(i=0;i<8;i++){
		if(arr[i]==1) break;
		else b++;
	}
	int d = 8-b;
	
	int arra[d], c=0;
	for(i=b;i<8;i++,c++){
		arra[c] = arr[i];
	}
	
	int e=0, f=1, g=d;
	for(i=0;i<d;i++){
		e+=arra[g-1]*f;
		f*=2;
		g--;
	}
	
	printf("%d",e);
	return 0;
}
