// Write a C program to find sum of all array elements.
#include<stdio.h>
int main(){
	int n;
	printf("Enter the number of elements of the array: ");
	scanf("%d", &n);
	int numbers[n], i, a=0;
	for(i=0;i<n;i++){
		printf("Enter %d. element of the array: ", i);
		scanf("%d", &numbers[i]);
	}
	
	for(i=0;i<n;i++){
		a+=numbers[i];
	}
	printf("Sum of all elements: %d", a);
	return 0;
}
