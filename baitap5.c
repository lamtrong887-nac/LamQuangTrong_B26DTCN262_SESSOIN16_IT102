#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main() {
    char s[] = "hello world"; 
    int count = 0;
    bool inWord = false;

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != ' ' && inWord == false) {
            inWord = true;
            count++;
        } else if (s[i] == ' ') {
            inWord = false; 
        }
    }

    printf("Chuoi: %s\n", s);
    printf("So tu trong chuoi la: %d\n", count);

    return 0;
}

