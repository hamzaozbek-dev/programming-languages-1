#include<stdio.h>
int main(){
	int x,y;
	printf("Enter two integers: ");
	scanf("%d %d",&x,&y);
	while(y!=0){
		if(y>0){
			x++;
			y--;
		}
		else{
			x--;
			y++;
		}
	}
	printf("%d",x);
	return 0;
}
