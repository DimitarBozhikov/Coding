#include <stdio.h>
int main(void) {
    unsigned char c;
    printf("Enter consecutive letters until you write '.': ");
    while ((c = getchar()) != '.') {
        if (c >= 'a' && c <= 'z') {
            c = c - 32;
        }
        printf("%c", c);
    }
    return 0;
}