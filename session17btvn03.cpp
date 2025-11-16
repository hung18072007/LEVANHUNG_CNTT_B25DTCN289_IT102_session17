#include<stdio.h>
#include<ctype.h>
#include<string.h>
int main(){
	char str1[200],str2[100];
	printf("Nhap vao mot chuoi bat ky:");
	fgets(str1,200,stdin);
	str1[strcspn(str1,"\n")]='\0';
	printf("Nhap vao mot chuoi bat ky:");
	fgets(str2,100,stdin);
	str2[strcspn(str2,"\n")]='\0';
	strcat(str1," ");
	strcat(str1,str2);
	printf("Chuoi sau khi noi:%s",str1);
}
