// Write a fucntion that returns the minumum element of an array
#include<stdio.h>
int min(int arr[], int);
int main(){
	int n;
	printf("Enter the number of elements in array: ");
	scanf("%d",&n);
	int arr[n], i;
	for(i=0;i<n;i++){
		printf("Enter the %d. element of array: ",i);
		scanf("%d",&arr[i]);
	}
	printf("Minimum element = %d", min(arr,n));
}
int min(int arr[], int n){
	int m = arr[0];
	int i;
	for(i=0;i<n;i++){
		if(arr[i]<m) m = arr[i];
	}
	return m;
}
