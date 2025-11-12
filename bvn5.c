#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "vu hoang lan anh";
	printf("chuoi ki tu: %s\n",str);
	int count = 0;
	printf("chuoi ban dau: %s\n",str);
	for(int i = 0;i<strlen(str);i++){
		if(str[i] == ' '){
			count++;
		}
	}
	printf("so tu trong chuoi la: %d",count + 1);


   return 0;
}

