// Write a C program to count total number of duplicate elements in an array.
#include<stdio.h>
int main(){
	int arr[10]={0,1,2,3,5,5,6,8,8,8}, i, k, n=0, check;	// one duplicate "5" and two duplicate "8"
	
	for(i=0; i<10; i++){
		check=0;
		for(k=i-1;k>=0;k--){
			if(arr[k]==arr[i]){
				check=1;
				break;
			}
		}
		if(check==1) n++;
	}
	
	printf("There are %d duplicate elements in the array", n);
	return 0;
}
