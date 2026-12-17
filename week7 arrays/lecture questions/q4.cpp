// Write a C program to find maximum and minimum element in an array.  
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
	
	int a=numbers[0], b=numbers[0];
	for(i=0;i<n;i++){
		if(numbers[i]>a)
			a=numbers[i];
		if(numbers[i]<b)
			b=numbers[i];
	}
	printf("Maximum value: %d  Minimum value: %d", a, b);
	return 0;
}
