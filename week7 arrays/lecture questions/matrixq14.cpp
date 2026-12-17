// Write a C program to check Symmetric matrix.
#include<stdio.h>
int main(){
	int arows,acolumns;
	printf("Enter the number of rows and columns of matrix a: ");
	scanf("%d %d",&arows,&acolumns);
	if(arows==acolumns){
		int a[arows][acolumns], i, j;
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				scanf("%d", &a[i][j]);
			}
		}
		
		int flag=0;
		for(i=0;i<arows;i++){
			for(j=0;j<acolumns;j++){
				if(a[i][j]!=a[j][i]){
					flag++;
					break;
				}
			}
			if(flag!=0) break;
		}
		if(flag==0) printf("symmetric");
		else printf("not symmetric");
	}
	else printf("not symmetric");
	return 0;
}
