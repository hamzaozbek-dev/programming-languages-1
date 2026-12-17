#include<stdio.h>
int add(int arr[], int length){
	int i, sum=0;
	for(i=0;i<length;i++) sum+=arr[i];
	return sum;
}
int main(){
	int nums[]={1,2,3,4};
	int len = sizeof(nums)/sizeof(nums[0]);
	printf("%d", add(nums,len));
	return 0;
}
