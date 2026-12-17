#include<stdio.h>
char fun(); // function prototype
int main(){
	char c = fun();
	printf("%c", c);
}
char fun(){
	return 'a';
	
}
