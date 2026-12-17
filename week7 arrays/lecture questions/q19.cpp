#include<stdio.h>
int main(){
	int arr[5]={2,4,3,1,5}, i, j, max, temp, m;
	for(i=0;i<5;i++){
		max = arr[i];
		m = i;
		for(j=i+1;j<5;j++){
			if(arr[j]>max){
				max=arr[j];
				m=j;
			}
		}
		temp = arr[i];
		arr[i] = max;
		arr[m] = temp;
	}
	
	
	for(i=0;i<5;i++) printf("%d ",arr[i]);
	return 0;
}
