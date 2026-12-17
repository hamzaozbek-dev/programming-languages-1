#include<stdio.h>
int main(){
	float x;
	printf("Enter x : ");
	scanf("%f", &x);
	int i, a, b;
	float result=0.;
	for(i=1;i<=20;i++){
		if(i%2==0){
			b = 1;
			for(a=1;a<=i;a++) b*=a;
			result += b/(x*x);
		}
		else{
			result += x/(i*i);
		}
	}
	printf("%f",result);
	return 0;
}
