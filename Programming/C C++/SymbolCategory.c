#include <stdio.h>
int main(void) {
    char c;
    printf("Enter a character: ");
    scanf("%c", &c);
    if (c >= 'A' && c <= 'Z') {
        printf("%c -> Uppercase latin letter", c);
    }else if (c >= 'a' && c <= 'z') {
        printf("%c -> Lowercase latin letter", c);
    }else if (c >= '0' && c <= '9') {
        printf("%c -> Digit", c);
    }else {
        printf("%c -> Other category", c, c);
    }
    return 0;
}