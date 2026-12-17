#include<stdio.h>
int main(){
	int arr1[5]={0,1,2,3,4}, i, arr2[5], n=0;
	for(i=4;i>=0;i--){
		arr2[n]=arr1[i];
		n++;
	}
	for(i=0;i<5;i++) printf("%d ", arr2[i]);
	return 0;
}
