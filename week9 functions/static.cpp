#include<stdio.h>
int increment(){
	static int count; // = 0
	count++;
	return count;
}
int main(){
	int value;
	value = increment();
	value = increment();
	value = increment();
	printf("%d",value);
	return 0;
}
