// Check prime or armstrong number using user-defined function
#include<stdio.h>
#include<stdbool.h>
bool prime(int);
bool armstrong(int);
int main(){
	int n;
	scanf("%d",&n);
	
	bool check1 = armstrong(n);
	if(check1) printf("Armstrong number\n");
	else printf("Not armstrong number\n");
	
	bool check2 = prime(n);
	if(check2) printf("Prime number");
	else printf("Not prime number");
	
	return 0;
}
bool armstrong(int n){
	int p=n, sum1=1, sum2=0, digit1=0, i, mod;
	while(p>0){
		p/=10;
		digit1++;
	}
	p = n;
	while(p>0){
		mod = p%10;
		for(i=0;i<digit1;i++) sum1*=mod;
		sum2+=sum1;
		sum1=1;
		p/=10;
	}
	if(sum2==n) return true;
	else return false;
}
bool prime(int n){
	if(n<=1) return false;
	int i;
	bool flag = false;
	for(i=2;i<n;i++){
		if(n%i==0){
			flag = true;
			break;
		}
	}
	if(flag) return false;
	else return true;
}
