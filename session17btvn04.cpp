#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(){
	char str[200];
	printf("Nhap vao mot chuoi bat ky:");
	fgets(str,200,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("Nhap vao 1 ki tu can xoa:");
	char ch=getchar();
	int n=strlen(str);
	int j=0;
	for(int i=0;i<strlen(str);
	i++){
		if(str[i]!=ch){
			str[j]=str[i];
			j++;
		}
	}
	str[j]='\0';
	printf("Chuoi sau khi da xoa ky tu %c la:%s",ch,str);
}
