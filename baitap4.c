#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "Lap trinh C"; 
    char ch;                 
    int count = 0;          

    printf("Chuoi da khai bao: %s\n", s);
    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &ch); 

    for (int i = 0; i < strlen(s); i++) {
        if (s[i] == ch) {
            count++;
        }
    }

    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", ch, count);

    return 0;
}

