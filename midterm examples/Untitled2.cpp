#include<stdio.h>
int main(){
	int n=5,i,j,k=15;
	for(i=n;i>=0;i--){
		for(j=0;j<k;j++) printf(" ");
		k-=3;
		for(j=i;j<=n;j++) printf("%3d",j);
		printf("\n");
	}
	return 0;
}
