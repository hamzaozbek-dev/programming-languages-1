#include<stdio.h>
void bubbleSort(int[],int);
int main(){
	int arr[]={1,3,2,4,6,5};
	int n = 6;
	bubbleSort(arr,n);
	return 0;
}
void bubbleSort(int arr[], int n){
	int temp, i, j;
	for(i=0;i<n-1;i++){	// kaç tur döneceði; n-1 kere döndüðünde, n-1 eleman yerine oturduðunda, sonuncusu da yerindedir zaten.
		for(j=1;j<n;j++){
			if(arr[j]<arr[j-1]){	// <  küçükten büyüðe		>  büyükten küçüðe
				temp = arr[j];
				arr[j] = arr[j-1];
				arr[j-1] = temp;
			}
		}
	}
	for(i=0;i<n;i++) printf("%d ",arr[i]);
}
