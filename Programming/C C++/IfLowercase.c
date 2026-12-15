#include <stdio.h>
int main(void) {
    unsigned char n = 0;
    printf("Enter a symbol: ");
    scanf("%c", &n);
    if (n >= 'a' && n <= 'z') {
        n = n - 32;
        printf("%c", n);
    }else {
        printf("%c", n);
    }
    return 0;
}