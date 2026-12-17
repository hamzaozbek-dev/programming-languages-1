#include<stdio.h>
int main()
{
	int arr[2][3] = {{1, 2, 3}, {4, 5, 6}};	// 2 rows(satýr), 3 columns(sütun)
											// {1, 2, 3} = first row ; {4, 5, 6} = second row
											// arr[0][0] = 1, arr[0][1] = 2, ...
	int i, j;
	for(i=0;i<2;i++){
		for(j=0;j<3;j++){
			printf("| %d |", arr[i][j]);
		}
		printf("\n");
	}
	return 0;
}
