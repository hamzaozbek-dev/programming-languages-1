// Write a function that converts a string to uppercase
#include<stdio.h>
void fun(char str[]){
	int i;
	for(i=0; str[i]!='\0'; i++){
		if(str[i]>='a' && str[i]<='z') str[i] -= 32;
	}
}
int main(){
	char cumle[] = "HeLlO";
	fun(cumle);
	printf("%s", cumle);
	return 0;
}
