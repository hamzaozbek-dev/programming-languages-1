// Find GCD (EBOB) and LCM (EKOK) of two Numbers
#include<stdio.h>
int gcd(int,int);
int lcm(int,int);
int main(){
	int a,b;
	do{
		scanf("%d %d",&a,&b);
	} while(a==0 || b==0);
	if(a<0) a = 0-a;
	if(b<0) b = 0-b;
	int x = gcd(a,b);
	int y = lcm(a,b);
	printf("GCD:%d LCM:%d",x,y);
	return 0;
}
int gcd(int a,int b){
	int min, i;
	if(a<b) min = a;
	else min = b;
	for(i=min;i>0;i--){
		if(a%i==0 && b%i==0) return i;
	}
}
int lcm(int a,int b){
	int max, i;
	if(a>b) max = a;
	else max = b;
	for(i=max;;i++){
		if(i%a==0 && i%b==0) return i;
	}
}
