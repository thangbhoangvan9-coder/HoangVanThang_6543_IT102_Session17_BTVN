#include <stdio.h>
#include <string.h>

int isPalindrome(char str[]){
    int start = 0;
    int end = strlen(str) - 1;

    while(start <= end){
        if(str[start] != str[end]){
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}

int main(){
    char str[100];

    printf("Nhap vao chuoi: ");
    fgets(str, sizeof(str), stdin);

   
    str[strcspn(str, "\n")] = '\0';

    printf("check input : %d\n", isPalindrome(str));

    return 0;
}
