// Write a C program to find upper triangular matrix.
#include<stdio.h>
int main(){		// a[i][j] where i > j must be zero
	int arows,acolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	if(arows==acolumns){
		int a[arows][acolumns], i, j;
		printf("Enter the elements of matrix a: ");
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				scanf("%d", &a[i][j]);
			}
		}
		
		int flag=0;
		for(i=0;i<arows;i++){
			for(j=0;j<i;j++){
				if(a[i][j]!=0){
					flag++;
					break;
				}
			}
			if(flag==1) break;
		}
		if(flag==0) printf("upper triangular matrix");
		else printf("not an upper triangular matrix");
	}
	else printf("not a square matrix");
	return 0;
}
