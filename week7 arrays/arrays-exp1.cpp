// Write a program to check whether any of the digits in a number appears more than once.
#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int a = n, digit = 0;
	while(a!=0){
		a/=10;
		digit++;
	}
	int arr[digit], i;
	for(i=digit-1;i>=0;i--){
		arr[i] = n%10;
		n/=10;
	}
	int j, check=0;
	for(i=0;i<digit-1;i++){
		for(j=i+1;j<digit-1;j++){
			if(arr[i]==arr[j]){
				check = 1;
				break;
			}
		}
		if(check==1) break;
	}
	if(check==1) printf("There are digits in the number that appears more than once");
	else printf("All digits in the number appears once");
	return 0;
}
