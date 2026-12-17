// Write a C program to find second largest element in an array. 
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
	int max=numbers[0], min=numbers[0];
	for(i=0;i<n;i++){
		if(numbers[i]>max)
			max=numbers[i];
		if(numbers[i]<min)
			min=numbers[i];
	}
	
	int smax=min;
	for(i=0;i<n;i++){
		if(numbers[i]<max && numbers[i]>smax)
			smax = numbers[i];
	}
	printf("Maximum value: %d  Minimum value: %d  Second maximum value: %d", max, min, smax);
	return 0;
}
