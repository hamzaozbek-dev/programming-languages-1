#include<stdio.h>
int main(){
	char str[]="Yildiz Technical University Mathematical Engineering";
	printf("%s\n", str);
	
	int i=0;
	while(str[i]!='\0')
	{
		printf("%c",str[i]);
		i++;
	}
	return 0;
}
