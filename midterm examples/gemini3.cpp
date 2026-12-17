#include<stdio.h>
double findAverage(int[],int);
int findSecondMaxIndex(int[],int);
int main(){
	int n;
	scanf("%d",&n);
	int arr[n], i;
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	double avg = findAverage(arr,n);
	int count = 0;
	printf("%f\n", avg);
	for(i=0;i<n;i++){
		if(arr[i]>avg) count++;
	}
	printf("%d\n", count);
	int smaxIndex = findSecondMaxIndex(arr,n);
	printf("%d\n", smaxIndex);
	printf("%d", arr[smaxIndex]);
	return 0;
}
double findAverage(int arr[],int n){
	int sum = 0, i;
	for(i=0;i<n;i++) sum+=arr[i];
	double average = (double)sum / n;
	return average;
}
int findSecondMaxIndex(int arr[],int n){
	int max = arr[0], i;
	for(i=1;i<n;i++){
		if(arr[i]>max) max = arr[i];
	}
	int k=0;
	while(k<n && arr[k]==max){
		k++;
	}
	if(k==n) return 0;
	int smax=arr[k], smaxIndex=k;
	for(i=1;i<n;i++){
		if(arr[i]<max && arr[i]>smax){
			smax = arr[i];
			smaxIndex = i;
		}
	}
	return smaxIndex;
}
