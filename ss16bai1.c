#include<stdio.h>
#include<string.h>
      int main(){
      	char str[100];
      	printf("moi ban nhap ten chuoi: \n");
      	fgets(str, sizeof(str), stdin);
      	
      	printf("do dai chuoi:%lu\n",strlen(str));
      	printf("chuoi cua ban là : %s",str);
      	return 0;
      	
      	}
