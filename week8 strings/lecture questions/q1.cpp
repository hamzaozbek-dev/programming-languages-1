// Write a function that returns number of characters in a string given as paramater.
#include<stdio.h>
int myLength(char str[]){
	int count;
	for(count=0; str[count]!='\0'; count++);
	return count;
}
int main(){
	char kelime[50] = "Yildiz";
	int sonuc = myLength(kelime);
	printf("Number of characters: %d", sonuc);
	return 0;
}
