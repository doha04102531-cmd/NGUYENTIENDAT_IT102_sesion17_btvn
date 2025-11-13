#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main(){

	char string[100];
	char x;
	int j=0;
	
	printf("Nhap vao chuoi:");
	fgets(string,sizeof(string),stdin);
	string[strcspn(string,"\n")]=0;
	
	printf("Nhap vao ky tu can xoa:");
	scanf("%c",&x);
	
	for(int i=0;string[i]!='\0';i++){
		if(string[i]!=x){
			string[j++]=string[i];	
		}
	}
	 string[j] = '\0'; 
	printf("Chuoi sau khi xoa ky tu '%c' la: %s\n",x,string);


}
	

