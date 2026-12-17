// Write a C program to find sum of minor diagonal elements of a matrix. 
#include<stdio.h>
int main(){
	int arows,acolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	if(arows==acolumns){
		int a[arows][acolumns];
		int i,j;
		printf("Enter the elements of matrix a: ");
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				scanf("%d",&a[i][j]);
			}
		}
		
		int sum=0;
		for(i=0;i<arows;i++) sum+=a[arows-1-i][i];
		printf("%d",sum);
	}
	else printf("not a square matrix");
	return 0;
}
