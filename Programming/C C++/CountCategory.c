#include <stdio.h>
int main(void) {
    unsigned char c;
    int latin_count = 0, digit_count = 0, other_count = 0;
    printf("Enter consecutive letters until you press ENTER: ");
    while ((c = getchar()) != '\n') {
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            latin_count++;
        }else if (c >= '0' && c <= '9') {
            digit_count++;
        }else {
            other_count++;
        }
    }
    printf("Latin letters -> %d\n Digits -> %d\n Other symbols -> %d\n",latin_count, digit_count, other_count);
    return 0;
}