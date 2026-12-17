// Write a function that reverses a string
#include<stdio.h>
void rev(char[]);
int main(){
	char arr1[]="Hamza";
	rev(arr1);
	printf("%s", arr1);
	return 0;
}
void rev(char arr1[]){
	int len1;
	for(len1=0;arr1[len1]!='\0';len1++);
	char temp;
	int i, j;
	for(i=0,j=len1-1; i<len1/2; i++,j--){
		temp = arr1[i];
		arr1[i] = arr1[j];
		arr1[j] = temp;
	}
}
