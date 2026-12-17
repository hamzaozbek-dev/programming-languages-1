// Write a C program to copy all elements from an array to another array.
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
	
	int snumbers[n];
	for(i=0;i<n;i++){
		snumbers[i] = numbers[i];
		printf("%d ", snumbers[i]);
	}
	return 0;
}
