#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 200

void inputString(char str[]);
int isPalindrome(char str[]);

int main() {
    char myString[MAX];

    inputString(myString);

    if (isPalindrome(myString))
        printf("La palindrome\n");
    else
        printf("Khong phai palindrome\n");

    return 0;
}


void inputString(char str[]) {
    printf("Nhap vao 1 chuoi bat ky: ");
    fgets(str, MAX, stdin);
    str[strcspn(str, "\n")] = '\0'; 
}


int isPalindrome(char str[]) {
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right) {
        
        while (!isalnum(str[left]) && left < right)
            left++;
        while (!isalnum(str[right]) && left < right)
            right--;

        
        if (tolower(str[left]) != tolower(str[right]))
            return 0; 

        left++;
        right--;
    }

    return 1; 