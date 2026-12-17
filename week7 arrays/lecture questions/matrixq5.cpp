// Write a C program to check whether two matrices are equal or not.
#include<stdio.h>
int main(){
	int arows,acolumns,brows,bcolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	printf("Enter the number of rows and columns of matrix b: ");
	scanf("%d %d",&brows,&bcolumns);
	if(arows==brows && acolumns==bcolumns){
		int a[arows][acolumns];
		int b[brows][bcolumns];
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
		
		int flag = 0;
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				if(a[i][j]!=b[i][j]){
					flag++;
					break;
				}
			}
			if(flag!=0) break;
		}
		if(flag==0) printf("equal");
		else printf("not equal");
	}
	else printf("not equal");
	return 0;
}
