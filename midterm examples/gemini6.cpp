#include<stdio.h>
int removeDuplicates(int[],int);
void sortArray(int[],int);
int main(){
	int arr[]={4,2,4,2,2,9,1,9};
	int n = 8;
	int rD = removeDuplicates(arr,n);
	printf("%d\n",rD);
	int i;
	for(i=0;i<rD;i++) printf("%d ",arr[i]);
	printf("\n");
	sortArray(arr,rD);
	return 0;
}
int removeDuplicates(int arr[],int n){
	int i, j, k, count=0;
	for(i=0;i<8;i++){
		for(j=i+1;j<8;j++){
			if(arr[i]==arr[j]){
				count++;
				for(k=j;k<8;k++){
					arr[k]=arr[k+1];
				}
				j--;
			}
		}
	}
	return count;
}
void sortArray(int arr[],int rD){
	int temp, i, j;
	for(i=0;i<rD-1;i++){
		for(j=1;j<rD;j++){
			if(arr[j]<arr[j-1]){
				temp = arr[j];
				arr[j] = arr[j-1];
				arr[j-1] = temp;
			}
		}
	}
	
	for(i=0;i<rD;i++) printf("%d ",arr[i]);
}
