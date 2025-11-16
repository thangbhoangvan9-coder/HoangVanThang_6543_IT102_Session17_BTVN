#include <stdio.h>
#include <string.h>

int compareignorecase(const char *s1, const char *s2) {
    while (*s1 && *s2) {
        char c1 = *s1;
        char c2 = *s2;

        
        if (c1 >= 'A' && c1 <= 'Z') c1 = c1 + ('a' - 'A');
        if (c2 >= 'A' && c2 <= 'Z') c2 = c2 + ('a' - 'A');

        if (c1 != c2)
            return 0; 
        s1++;
        s2++;
    }
    return *s1 == *s2; 
}

int main() {
    char str1[100], str2[100];

    printf("Nhập chuỗi thứ nhất: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0; 

    printf("Nhập chuỗi thứ hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0; 

    if (compareignorecase(str1, str2))
        printf("Giống nhau\n");
    else
        printf("Khác nhau\n");

    return 0;
}