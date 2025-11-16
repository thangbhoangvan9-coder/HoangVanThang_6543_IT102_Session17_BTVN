#include <stdio.h>
#include <string.h>

int main(){
	char str[1000];
	int choice;
	
	printf("nhap chuoi: ");
	fgets(str, sizeof(str), stdin);
	str[strspn(str, "\n")] = '0';
	
	printf("\n===== MENU =====\n");
	printf("1. chuyen thanh chu hoa\n");
	printf("2. chuyen thanh chu thuong\n");
	printf("nhap lua chon : ");
	scanf("%d", &choice);
	
	if(choice == 1){
		for(int i = 0; str[i] != '\0'; i++){
			if(str[i] >= 'a' && str[i] <= 'z'){
				str[i] -= 32;
			}
		}
	printf("chuoi chu hoa: %s\n", str);
	
	}else if(choice == 2){
		for(int i = 0; str[i] != '\0'; i++){
			if(str[i] >= 'A' && str[i] <= 'Z'){
				str[i] += 32;
			}
		}
		printf("chuoi chu thuong : %s\n", str);
	} else {
		printf("lua chon khong hop le\n");
	}
	return 0;
}