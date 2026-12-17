// Display Prime Numbers Between Two Intervals
#include<stdio.h>
void prime(int,int);
int main(){
	int a, b;
	scanf("%d %d",&a,&b);
	int temp;
	if(a>b){
		temp = a;
		a = b;
		b = temp;
	}
	prime(a,b);
	return 0;
}
void prime(int a,int b){
	int i, k, flag;
	if(a<2) a=2;
	if(b<2){
		printf("no prime numbers");
		return;
	}
	for(i=a;i<=b;i++){
		flag = 0;
		for(k=2;k<i;k++){
			if(i%k==0){
				flag++;
				break;
			}
		}
		if(flag==0) printf("%d ",i);
	}
}
