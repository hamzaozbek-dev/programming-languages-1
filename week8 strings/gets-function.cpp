#include<stdio.h>
int main(){	
	char b[10];
	printf("Enter the string:\n");
	gets(b);		// GETS input from user
	printf("%s",b);	// gets function can store the white space characters.
	return 0;
}
