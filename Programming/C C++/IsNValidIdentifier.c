#include <stdio.h>
int main(void) {
    int valid=1, flag=0;
    unsigned char c;
    printf("Enter a identifier name: ");
    while ((c=getchar()) != '\n') {
        if (flag==0) {
            if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c=='_'))) {
                valid=0;
            }
            flag=1;
        }else{
            if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c=='_') || (c>='0' && c<='9'))) {
                valid=0;
            }
        }
    }
    if (valid==0 || flag==0) {
        printf("Invalid identifier name\n");
    }else {
        printf("Valid identifier name\n");
    }
    return 0;
}