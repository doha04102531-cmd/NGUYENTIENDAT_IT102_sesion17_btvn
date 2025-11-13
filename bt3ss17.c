#include<stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>
int main(){
	char str1[100],str2[100];
	
	printf("Nhap chuoi thu nhat:");
	fgets(str1,sizeof(str1),stdin);
	str1[strcspn(str1, "\n")] = 0;
	
	printf("Nhap chuoi hai:");
	fgets(str2,sizeof(str2),stdin);
	str2[strcspn(str2, "\n")] = 0;
	
	strcat(str1, str2);
	printf("Chuoi sau khi noi la:%s",str1);
	
	return 0;
}
