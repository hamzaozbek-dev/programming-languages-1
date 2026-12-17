// Write a C program to print all negative elements in an array.
#include<stdio.h>
int main(){
	int n;
	printf("Enter the number of elements of the array: ");
	scanf("%d", &n);
	
	int numbers[n], i;
	
	for(i=0;i<n;i++){
		printf("Enter %d. element of the array: ", i);
		scanf("%d", &numbers[i]);
	}
	
	for(i=0;i<n;i++){
		if(numbers[i]<0) printf("%d ", numbers[i]);
	}
	
	return 0;
}
