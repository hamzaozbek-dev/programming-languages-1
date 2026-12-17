#include<stdio.h>
int areaOfRect(int,int);
int main(){
	int l, b;
	printf("Enter the length of the rectangle: ");
	scanf("%d", &l);
	printf("Enter the breadth of the rectangle: ");
	scanf("%d", &b);
	int area = areaOfRect(l, b);
	printf("\nArea of the rectangle: %d", area);
	return 0;
}
int areaOfRect(int length, int breadth){
	int area;
	area = length*breadth;
	return area;
}
