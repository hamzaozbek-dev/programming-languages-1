// Write a C program to add two matrices.
#include<stdio.h>
int main(){
	int arows,acolumns,brows,bcolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	printf("Enter the number of rows and columns of matrix b: ");
	scanf("%d %d",&brows,&bcolumns);
	if(arows!=brows || acolumns!=bcolumns) printf("not allowed");
	else{
		int a[arows][acolumns];
		int b[brows][bcolumns];
		int sum[arows][acolumns];
		int i,j;
		printf("Enter the elements of matrix a: ");
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				scanf("%d",&a[i][j]);
			}
		}
		printf("Enter the elements of matrix b: ");
		for(i=0;i<brows;i++){
			for(j=0;j<bcolumns;j++){
				scanf("%d",&b[i][j]);
			}
		}
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				sum[i][j]=a[i][j]+b[i][j];
				printf("%d ",sum[i][j]);
			}
			printf("\n");
		}
	}
	return 0;
}
