// Write a function that appends one string at the end of another
#include<stdio.h>
void app(char str1[], char str2[]){
	int len1,len2;
	for(len1=0;str1[len1]!='\0';len1++);
	for(len2=0;str2[len2]!='\0';len2++);
	int i, k=0;
	for(i=len1;i<len1+len2;i++){
		str1[i]=str2[k];
		k++;
	}
	str1[i]='\0';
}
int main(){
	char str1[11]="Hello";
	char str2[]="World";
	app(str1, str2);
	printf("%s",str1);
	return 0;
}
