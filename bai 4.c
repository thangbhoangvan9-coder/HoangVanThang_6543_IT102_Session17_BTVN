#include <stdio.h>
#include<string.h>

int main(){
	char str[100];
	char ch;
	
	printf("nhap chuoi: ");
	fgets(str, sizeof(str), stdin);
	str[strcspn(str, "\n")] = 0;
	
	printf("nhap ki tu can xoa: ");
	scanf("%c", &ch);
	
	int i, j = 0;
	char xoa[100];
	
	for(i = 0; str[i] != '\0';i++){
		if(str[i] != ch){
			xoa[j++] = str[i];
		}
	}
	
	printf("chuoi sau khi xoa la: %s\n", xoa);
	return 0;
}