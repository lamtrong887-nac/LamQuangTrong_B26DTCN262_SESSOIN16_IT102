#include <stdio.h>
#include <string.h> 

int main() {
    char s[] = "Lap trinh C"; 
    int len = strlen(s);     

    printf("Chuoi ban dau: %s\n", s);
    printf("Chuoi dao nguoc: ");

    for (int i = len - 1; i >= 0; i--) {
        printf("%c", s[i]);
    }

    printf("\n");
    return 0;
}

