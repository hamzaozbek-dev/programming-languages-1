// Write a function that appends first n characters of a string at the end of another
#include<stdio.h>
void app(char arr1[], char arr2[], int n){
	int len1, i, k=0;
	for(len1=0;arr1[len1]!='\0';len1++);
	for(i=len1;i<len1+n && arr2[k]!='\0';i++){
		arr1[i]=arr2[k];
		k++;
	}
	arr1[i]='\0';
}
int main(){
	char arr1[13]="Yildiz";
	char arr2[]="Teknik";
	int n;
	scanf("%d",&n);
	app(arr1,arr2,n);
	printf("%s",arr1);
	return 0;
}
