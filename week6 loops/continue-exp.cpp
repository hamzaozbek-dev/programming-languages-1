#include<stdio.h>
int main(){
	int i, n=1;
	for(i=1; i<=20; i++){
		if(i == n){
			n+=2;
			continue;	// continue means we will continue to execute the loop but we won't execute the rest of the statements in that round.
		}
		printf("%d ",i);
	}
	return 0;
}
