#include<stdio.h>
int main(){
	int i = 0;
	for(printf("one\n");i<3 && printf(""); i++){	// printf("one\n"); executes only once.  printf("") = FALSE (because it contains 0 characters.)
		printf("Hi!\n");
	}
	return 0;
}
