#include<stdio.h>
int main(){
	int n;
	printf("Enter the number of elements in the array: ");
	scanf("%d", &n);
	int arr[n], i=0;
	for(i=0;i<n;i++){
		printf("Enter the %d. element of the array: ", i);
		scanf("%d",&arr[i]);
	}
	int temp;
	for(i=0;i<n/2;i++){
		temp = arr[i];
		arr [i] = arr[n-1 - i];
		arr[n-1 - i] = temp;
	}
	for(i=0;i<n;i++) printf("%d ", arr[i]);
	return 0;
}
