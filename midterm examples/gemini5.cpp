#include<stdio.h>
void removeChar(char[],char);
int main(){
	char str[10];
	scanf("%9s",str);
	char remove;
	scanf(" %c",&remove);
	removeChar(str,remove);
	return 0;
}
void removeChar(char str[],char remove){
	int i, j;
	for(i=0;i<9;i++){
		if(str[i]==remove){
			for(j=i;j<9;j++){
				str[j]=str[j+1];
			}
			i--;
		}
	}
	printf("%s",str);
}
