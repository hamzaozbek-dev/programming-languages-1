// Write a C program to count total number of negative elements in an array.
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
	
	int a=0;
	for(i=0;i<n;i++){
		if(numbers[i]<0) a++;
	}
	printf("Number of negative elements: %d", a);
	return 0;
}
