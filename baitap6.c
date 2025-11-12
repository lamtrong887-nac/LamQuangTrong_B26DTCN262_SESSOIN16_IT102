#include <stdio.h>
#include <ctype.h> 

int main() {
    char s[] = "Lap trinh C 2025!"; 
    int count = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if (isalpha(s[i])) { 
            count++;
        }
    }

    printf("Chuoi: %s\n", s);
    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}

