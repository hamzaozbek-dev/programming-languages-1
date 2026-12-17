#include<stdio.h>
int main(){
	char a[10];
	printf("Enter the string:\n");
	scanf("%9s",a);		// there is no need to put &
	printf("%s\n",a);	// scanf doesn't store the white space characters (Input: Hello World! Output: Hello)
	return 0;			// Both, gets() and scanf() functions have no way to detect when the character array is full.
}						// Although, scanf() has the way to set the limit for the number of characters to be stored by using %ns (n is a number)
