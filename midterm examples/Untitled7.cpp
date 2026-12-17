// Write a C program that finds index number of the largest element of an array which has 100 elements
#include<stdio.h>
int main(){
	int i;
	int arr[100];
	for(i=0;i<100;i++){
		printf("Enter the %d. element: ",i);
		scanf("%d", &arr[i]);
	}
	int max = arr[0];
	int maxIndex = 0;
	for(i=0;i<100;i++){
		if(arr[i]>max){
			max = arr[i];
			maxIndex = i;
		}
	}
	printf("%d",maxIndex);
	return 0;
}
