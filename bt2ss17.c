#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main(){
int choose;
char str[100];
do{
	printf("\n=================MENU=================");
	printf("\n1.In ra chuoi voi toan bo ky tu chu hoa");
	printf("\n2.In ra chuoi voi toan bo ky tu chu thuong");
	printf("\nMoi ban nhap lua chon:");
	scanf("%d",&choose);
	printf("\nNhap vao chuoi bat ky:");
	fflush(stdin);
	gets(str);
	switch(choose){
		case 1:
			for(int i=0;i<strlen(str);i++){
				str[i]=toupper(str[i]);
			}
			printf("Chuoi in HOA: %s\n", str);
			break;
		case 2:
			for(int i=0;i<strlen(str);i++){
				str[i]=tolower(str[i]);
			}
			printf("Chuoi in THUONG: %s\n", str);
			break;
		}
	
	
}while(choose!=2);
	
}
