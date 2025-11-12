#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "Lan Anh";
	printf("chuoi luc dau: %s\n",str);
	printf("chuoi dao nguoc: ");
	for(int i = strlen(str)-1;i>=0;i--){
		printf("%c",str[i]);
	}


   return 0;
}

