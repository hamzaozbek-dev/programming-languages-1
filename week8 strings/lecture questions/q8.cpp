// Write a function that sets all characters of string to given a character
#include<stdio.h>
void fun(char[],char);
int main(){
	char arr[]= "dsajfvasgdjfasvdf";
	char ch = '*';
	fun(arr,ch);
	printf("%s",arr);
	return 0;
}
void fun(char arr[],char ch){
	int len;
	for(len=0;arr[len]!='\0';len++) arr[len]=ch;
}
