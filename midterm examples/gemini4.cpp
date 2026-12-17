#include<stdio.h>
int isPalindrome(char[]);
void countStats(char[]);
int main(){
	int len;
	scanf("%d",&len);
	char str[len+1];
	printf("Enter string(max %d character): ",len);
	scanf("%s",str);
	if(isPalindrome(str)==1) printf("Palindrome\n");
	else printf("Not palindrome\n");
	countStats(str);
	return 0;
}
int isPalindrome(char str[]){
	int i, len=0;
	while(str[len]!='\0') len++;
	char str1[len+1];
	for(i=0;i<len;i++) str1[i]=str[i];
	str1[len]='\0';
	i = 0;
	while(str1[i]!='\0'){
		if(str1[i]>='A' && str1[i]<='Z') str1[i]+=32;
		i++;
	}
	for(i=0;i<len;i++){
		if(str1[i]!=str1[len-1-i]) return 0;
	}
	return 1;
}
void countStats(char str[]){
	int i, len=0, special=0, letter=0, number=0;
	while(str[len]!='\0') len++;
	for(i=0;i<len;i++){
		if((str[i]>='A' && str[i]<='Z') || (str[i]>='a' && str[i]<='z')) letter++;
		else if(str[i]>='0' && str[i]<='9') number++;
		else special++;
	}
	printf("Letter:%d Number:%d Special character:%d",letter,number,special);
}
