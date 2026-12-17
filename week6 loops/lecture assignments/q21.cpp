#include<stdio.h>
int main(){
	int i, p;
	int base = 1;
	printf("Enter an integer:\n");
	scanf("%d", &i);
	printf("Enter the power of that integer:\n");
	scanf("%d", &p);
	if(p>0){
		for(;p>0;p--){
			base*=i;	// base = base * i		base=1*i=i   base=i*i ...(p times)	
		}
		printf("result: %d\n", base);
	}
	else if(p==0 && i!=0) printf("result: 1");
	else if(p==0 && i==0) printf("undefined");
	else{ // (p<0)
		double base1 = 1.0;
		for(;p<0;p++){
			base1*=i; 
		}
		printf("result: %f\n", 1/base1);
	}
	return 0;
}
