#include<stdio.h>
int main(){
	int n, i, j, k ,l=0;
	scanf("%d", &n);
	for(i=0;i<n;i++){
		for(j=i;j<n-1;j++) printf(" ");
		for(k=0;k<2*l+1;k++){
			printf("*");
		}
		l++;
		printf("\n");
	}
	return 0;
}
