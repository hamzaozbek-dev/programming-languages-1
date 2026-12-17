#include<stdio.h>
int main(){
	int a=0, b=1, n, result;
	printf("Enter the value of n:\n");
	scanf("%d", &n);
	for(;n>0;n--){
		printf("%d ", a);
		result = a + b;	// third number = first + second		forth number = second + third
		a = b;			// first becomes second					...
		b = result;		// and second becomes third
	}
}
