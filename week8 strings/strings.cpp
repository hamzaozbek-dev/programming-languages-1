#include<stdio.h>
int main(){
	char s1[6] = "Hello";
	char s2[6] = {'H','e','l','l','o','\0'};	// They are same
	printf("%s\n", s1);
	printf("%s\n", s2);
	
	s1[0] = 'M';
	printf("%s\n", s1);
	
	char s3[7] = "Hello";	// = {'H','e','l','l','o','\0','\0'}
	
	char s4[6] = "Hello";
	char s5[6];
	int i;
	for(i=0;s4[i]!='\0';i++){
		s5[i]=s4[i];
	}
	s5[i]='\0';
	printf("%s\n",s5);
	
	char s6[] = "Hello";	// Automatically, the compiler sets aside 6 characters of s ("Hello" + null character)
	printf("%6.4s", s6);	// 4 is the number of characters displayed and 6 denotes the size of the field
	
	return 0;
}
