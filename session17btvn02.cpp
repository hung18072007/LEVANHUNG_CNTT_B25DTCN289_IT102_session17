#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(){
	char str[200];
	printf("Nhap vao mot chuoi bat ky:");
	fgets(str,200,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("Chuoi ban daau:%s",str);
	for(int i=0;i<strlen(str);i++){
		str[i]=toupper(str[i]);
	}
	printf("\nChuoi viet hoa:%s",str);
	for(int i=0;i<strlen(str);i++){
		str[i]=tolower(str[i]);
	}
	printf("\nChuoi viet thuong:%s",str);
}
