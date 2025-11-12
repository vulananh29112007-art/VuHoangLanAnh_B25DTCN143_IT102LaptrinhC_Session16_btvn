#include <stdio.h>
#include <string.h>
int main (){
	char str[] = "vulananh29112007@gmail.com";
	printf("Chuoi ki tu: %s\n",str);
	int i , letter = 0 , number = 0 , special = 0 ;
	for(i = 0 ; i <strlen(str) ; i++){
		if((str[i] >= 'A' && str[i] <= 'Z')|| (str[i] >= 'a' && str[i] <= 'z')){
			letter++;
		}else if (str[i] >= '0' && str[i] <= '9' ){
			number++;
		}else {
			special++;
		}
	}
	printf("So ki tu la chu cai la: %d\n",letter);
	printf("So ki tu la so la: %d\n",number);
	printf("So ki tu dac biet la: %d\n",special);
	return 0 ; 
}
