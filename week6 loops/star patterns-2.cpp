#include<stdio.h>
int main(){
	int n;
	scanf("%d", &n);
	int i, j, a=1;
	for(i=0;i<n;i++){
		for(j=0;j<n-i;j++) printf("  ");
		if(i==0) printf("%-4d",a++);
		else if(i==n-1){
			for(j=0;j<n;j++) printf("%-4d",a++);
		}
		else{
			printf("%-4d",a++);
			for(j=0;j<i-1;j++) printf("    ");
			printf("%-4d",a++);
		}
		printf("\n");
	}
	return 0;
}
