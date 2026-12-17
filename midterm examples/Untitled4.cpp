// int F(char str[]) prototipiyle, alfabe sayısını (İngilizce karakter kümesinde) döndüren bir C fonksiyonu yazın
int F(char str[]){
	int k=0, count=0;
	while(str[k]!='\0'){
		if((str[k]>='a' && str[k]<='z') || (str[k]>='A' && str[k]<='Z')) count++;
		k++;
	}
	return count;
}
