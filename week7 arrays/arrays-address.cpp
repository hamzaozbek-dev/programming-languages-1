#include<stdio.h>
int main(){
	int numbers[3]={24,30,40}, i, n=3;
	for(i=0;i<3;i++) printf("Element:%3d  Address: %X\n", numbers[i], &numbers[i]);
	return 0;
}
