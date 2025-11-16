#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<string.h>
#define MAX 100
int main(){
	char str[MAX];
	printf("Nhap vao 1 chuoi bat ky:");
	fgets(str,MAX,stdin);
	str[strcspn(str,"\n")]='\0';
	printf("Chuoi vua nhap :%s",str);
	int flag=1;
	int n =strlen(str);
	for(int i=0;i<n;i++){
		if(str[i]!=str[n-i-1]){
			flag=0;
			break;
		}
	}
	if(flag==1){
		printf("\nChuoi %s la chuoi palindrome",str);
	} else{
		printf("\nChuoi %s khong phai la chuoi palindrome",str);
	}
}

