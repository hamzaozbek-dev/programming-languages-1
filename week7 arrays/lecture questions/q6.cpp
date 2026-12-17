// Write a C program to count total number of even and odd elements in an array. 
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
	
	int even=0, odd=0;
	for(i=0;i<n;i++){
		if(numbers[i]%2 == 0){	// if the number is even:
			even++;
		}
		else odd++;
	}
	printf("Number of even elements: %d  Number of odd elements: %d", even, odd);
	return 0;
}
