// Write a C program to find sum of each row and column of a matrix.
#include<stdio.h>
int main(){
	int arows,acolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	int a[arows][acolumns];
	int i,j;
	printf("Enter the elements of matrix a: ");
	for(i=0;i<arows;i++){
		for(j=0;j<acolumns;j++){
			scanf("%d",&a[i][j]);
		}
	}
	
	int sum=0;
	for(i=0;i<arows;i++){
		for(j=0;j<acolumns;j++){
			sum+=a[i][j];
		}
		printf("Sum of %d. row: %d\n",i+1,sum);
		sum=0;
	}
	for(j=0;j<acolumns;j++){
		for(i=0;i<arows;i++){
			sum+=a[i][j];
		}
		printf("Sum of %d. column: %d\n",j+1,sum);
		sum=0;
	}
	return 0;
}
