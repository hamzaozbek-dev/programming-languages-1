#include<stdio.h>
int main(){
	int arr[] = {1, 4, 5, [2] = 2, 7, [6] = 3}, i; // arr[2] = 2, not 5
	for(i=0;i<7;i++) printf("%d ", arr[i]);
	return 0;
}
