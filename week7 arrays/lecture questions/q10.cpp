// Write a C program to delete an element from an array at specified position.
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
	printf("Initial array: ");
	for(i=0;i<n;i++) printf("%d ", numbers[i]);
	printf("\n");
	
	
	int a;
	printf("Which element do you want to delete? ");
	scanf("%d", &a);
	for(i=a;i<n-1;i++){
		numbers[i] = numbers[i+1];
	}
/*	int snumbers[n-1];
	int a;
	printf("Which element do you want to delete? ");
	scanf("%d", &a);
	for(i=0; i<(n-1); i++){
		if(i<a) snumbers[i]=numbers[i];
		else snumbers[i]=numbers[i+1];
	}	*/
	
	
	printf("Final array: ");
	for(i=0;i<n-1;i++) printf("%d ", numbers[i]);
//	for(i=0;i<(n-1);i++) printf("%d ", snumbers[i]);
	
	return 0;
}
