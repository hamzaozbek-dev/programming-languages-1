//  Write a C program to find transpose of a matrix.
#include<stdio.h>
int main(){
	int arows,acolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	int a[arows][acolumns], i, j;
	for(i=0;i<arows;i++){
		for(j=0;j<acolumns;j++){
			scanf("%d", &a[i][j]);
		}
	}
	
	int b[acolumns][arows];
	for(i=0;i<arows;i++){
		for(j=0;j<acolumns;j++) b[j][i]=a[i][j];
	}
	for(j=0;j<acolumns;j++){
		for(i=0;i<arows;i++) printf("%d ",b[j][i]);
		printf("\n");
	}
	return 0;
}
