#include<stdio.h>
int main(){
	char a;
	printf("Enter a character: ");
	scanf(" %c", &a);
	if((a>='A' && a<='Z') || (a>='A'+32 && a<='Z'+32)) printf("letter");
	else if(a>='0' && a<='9') printf("digit");
	else printf("special character");
	return 0;
}
