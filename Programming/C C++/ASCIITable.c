#include <stdio.h>
int main(void) {
    unsigned char i = 0;
    do {
        printf("%d = %c\n", i, i);
        i++;
    } while (i != 0);
    return 0;
}