// Check Whether a Number can be Expressed as Sum of Two Prime Numbers
#include<stdio.h>
#include<stdbool.h>
bool isPrime(int n){
	int i, flag=0;
	if(n<2) return false;
	for(i=2;i<n;i++){
		if(n%i==0){
			flag++;
			break;
		}
	}
	if(flag==0) return true;
	else return false;
}
int main(){
	int n;
	scanf("%d",&n);
	int i, flag=0;
	for(i=2;i<=n/2;i++){
		if(isPrime(i) && isPrime(n-i)){
			flag++;
			printf("YES");
			break;
		}
	}
	if(flag==0) printf("NO");
	return 0;
}
