#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "Lan Anh";
	printf("chuoi ban dau: %s\n",str);
	printf("ky tu trong chuoi: ");
	for(int i = 0;i<strlen(str);i++){
		printf("%c ",str[i]);
	}


   return 0;
}

