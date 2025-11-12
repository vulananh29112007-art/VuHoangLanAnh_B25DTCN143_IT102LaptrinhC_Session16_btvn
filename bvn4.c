#include<stdio.h>
#include<string.h>
int main(){
	char str[] = "vu hoang lan anh";
	printf("chuoi: %s\n",str);
	char f;
	int i,count = 0;
	printf("Moi ban nhap ki tu muon tim kiem: ");
	scanf("%c",&f);
	for(i = 0;i < strlen(str);i++){
		if(str[i] == f){
			count++;
		}
	}
	if(count > 0 ){
		printf("tim thay %c %d lan",f,count);
	}else{
		printf("khong tim thay %c ",f);
	}


   return 0;
}

