#include<stdio.h>
#include<string.h>

int main(){
	char str1[100], str2[200];
	
	printf("nhap chuoi 1: ");
	fgets(str1, sizeof(str1), stdin);
	str1[strcspn(str1, "\n")] = 0;
	
	printf("nhap chuoi 2: ");
	fgets(str2, sizeof(str2), stdin);
	str2[strcspn(str2, "\n")] = 0;
	
	strcat(str1, str2);
	
	printf("chuoi sau khi noi la : %s\n", str1);
}