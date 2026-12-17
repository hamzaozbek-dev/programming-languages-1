// Write a program that reads a 5x5 array of integers and then prints the row sum and the column sum
#include<stdio.h>
int main(){
	int arr[5][5], i, j;
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			scanf("%d", &arr[i][j]);
		}
	}	// reads a 5x5 array
	
	for(i=0;i<5;i++){
		for(j=0;j<5;j++){
			printf("| %d |", arr[i][j]);
		}
		printf("\n");
	}	// prints the 5x5 array
	
	int arrrsum[5], rsum, arrcsum[5], csum=0;
	
	for(i=0;i<5;i++){
		rsum=0;
		for(j=0;j<5;j++){
			rsum += arr[i][j];
		}
		arrrsum[i] = rsum;
	}
	
	for(j=0;j<5;j++){
		csum=0;
		for(i=0;i<5;i++){
			csum += arr[i][j];
		}
		arrcsum[j] = csum;
	}
	
	printf("Row sums: ");
	for(i=0;i<5;i++) printf("%d ", arrrsum[i]);
	printf("\nColumn sums: ");
	for(i=0;i<5;i++) printf("%d ", arrcsum[i]);
	return 0;
}
