// fibonacci numbers (1 1 2 3 5 8 ...)  An, n>=2
#include<stdio.h>
int main(){
	int n1 = 1, n2 = 1, temp, n, i;
	do{
		scanf("%d",&n);
	} while(n<2);
	printf("%d %d ",n1,n2);
	
	for(i=0;i<n-2;i++){
		printf("%d ", n1+n2);
		temp = n2;
		n2 = n1+n2;
		n1 = temp;
	}
	return 0;
}
