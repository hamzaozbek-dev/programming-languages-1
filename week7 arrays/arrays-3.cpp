#include<stdio.h>
int main(){
	int numbers[5], i, n=5;
	for(i=0;i<n;i++){
		printf("Enter %d. Element: ", i);
		scanf("%d", &numbers[i]);
	}
	printf("Array Elements:");
	for(i=0;i<5;i++)
		printf("%3d", numbers[i]);
	return 0;
}
