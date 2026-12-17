#include<stdio.h>
int fac(int n){
	int f=1,i;
	for(i=1;i<=n;i++) f*=i;
	return f;
}
int main(){
	int n;
	scanf("%d",&n);
	int i, j;
	for(i=0;i<=n;i++){
		for(j=0;j<=i;j++){
			printf("%d ",fac(i)/(fac(i-j)*fac(j)));
		}
		printf("\n");
	}
	return 0;
}
