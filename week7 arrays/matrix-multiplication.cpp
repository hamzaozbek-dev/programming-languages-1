// Size of the resultant matrix always depends on the number of rows of the first matrix and number of column of the second matrix
// In order to multiply two matrices, number of columns of first matrix must be equal to number of rows of second matrix
#include<stdio.h>
int main(){
	int arows, acolumns;
	printf("Enter the rows and columns of the matrix a: ");
	scanf("%d %d", &arows, &acolumns);
	
	int brows, bcolumns;
	printf("Enter the rows and columns of the matrix b: ");
	scanf("%d %d", &brows, &bcolumns);
	
	if(brows!=acolumns) printf("not allowed");
	else{
		int a[arows][acolumns];
		int b[brows][bcolumns];
		int sum[arows][bcolumns];
		int i, j, k, s=0;
	
		printf("Enter the elements of the matrix a: ");
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++) scanf("%d",&a[i][j]);
		}
		printf("Enter the elements of the matrix b: ");
		for(i=0;i<brows;i++){
			for(j=0;j<bcolumns;j++) scanf("%d",&b[i][j]);
		}
	
		for(i=0;i<arows;i++){
			for(j=0;j<bcolumns;j++){
				for(k=0;k<acolumns;k++) s+=a[i][k]*b[k][j];
				sum[i][j] = s;
				s = 0;
				printf("%d ", sum[i][j]);
			}
		}
	}
	return 0;
}
