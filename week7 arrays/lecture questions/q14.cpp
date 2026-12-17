#include<stdio.h>
int main(){
	int arr[5]={2,2,2,3,3}, i, j, k, n=5;
	for(i=0;i<n;i++){
		for(j=i-1;j>=0;j--){
			if(arr[j] == arr[i]){
				for(k=i;k<n-1;k++){
					arr[k] = arr[k+1];
				}
				i--;
				n--;
				break;
			}
		}
	}
	for(i=0;i<n;i++) printf("%d", arr[i]);
	return 0;
}
