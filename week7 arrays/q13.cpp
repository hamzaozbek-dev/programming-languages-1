// Write a C program to count total number of duplicate elements in an array.
#include<stdio.h>
int main(){
	int arr[10]={0,1,2,3,4,5,6,8,8,8}, i, j, k, n=0, check;
	
	for(i=0; i<10; i++){
		check=0;
		for(k=i-1;k>=0;k--){
			if(arr[k]==arr[i]){
				check=1;
				break;
			}
		}
		if(check==1) continue;
		
		for(j=i+1; j<10; j++){
			if(arr[j]==arr[i]) n++;
		}
	}
	
	printf("%d", n);
	return 0;
}
