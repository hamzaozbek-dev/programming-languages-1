#include<stdio.h>
int fac(int n){
	int f=1, i;
	for(i=1;i<=n;i++) f*=i;
	return f;
}
int main(){
	int n;
	scanf("%d",&n);
	printf("%d",fac(n));
	return 0;
}
