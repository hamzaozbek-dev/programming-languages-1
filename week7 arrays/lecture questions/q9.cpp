// Write a C program to insert an element in an array.
#include<stdio.h>
int main(){
	int n, a;
	printf("Enter the number of elements of the array: ");
	scanf("%d", &n);
	printf("How many numbers do you want to insert? ");
	scanf("%d", &a);
	
	int numbers[n+a], i;
	for(i=0;i<n;i++){
		printf("Enter %d. element of the array: ", i);
		scanf("%d", &numbers[i]);
	}
	
	printf("Initial array: ");
	for(i=0;i<n;i++) printf("%d ", numbers[i]);
	printf("\n");
	for(i=0;i<a;i++){
		printf("Enter %d. element of the array: ", i+n);
		scanf("%d", &numbers[i+n]);
	}
	
	printf("Final array: ");
	for(i=0;i<(n+a);i++) printf("%d ", numbers[i]);
	return 0;
}
