#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "lan anh 12345";
	printf("chuoi ki tu: %s\n",str);
	int count = 0;
	for(int i = 0;i < strlen(str);i++){
		if(str[i] >= 'a' && str[i] <= 'z' || str[i] >= 'A' && str[i] <= 'Z'){
			count++;
		}
	}
	printf("so ki tu la chu cai co trong chuoi la: %d",count); 


   return 0;
}

