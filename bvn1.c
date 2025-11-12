#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,100,stdin);
	int len = strlen(str);
	if(str[len-1] == '\n'){
		str[len-1] = '\0';
	}
	printf("%s\n",str);
	printf("Do dai cua chuoi la: %d",strlen(str));


   return 0;
}

