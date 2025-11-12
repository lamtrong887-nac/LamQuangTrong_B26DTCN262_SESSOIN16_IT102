#include <stdio.h>

int main() {
    char s[] = "Lap trinh C";

    printf("Chuoi da khai bao: %s\n", s);
    printf("Cac ky tu trong chuoi: ");

    for (int i = 0; s[i] != '\0'; i++) {
        printf("%c ", s[i]); 
    }

    printf("\n");
    return 0;
}

