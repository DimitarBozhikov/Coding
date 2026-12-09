#include <stdio.h>
int main(void) {
    float a, b, x;
    printf("Enter number a: ");
    scanf("%f", &a);
    printf("Enter number b: ");
    scanf("%f", &b);
    if (a==0) {
        if (b<=0) {
            printf("No solution,\n");
        }else {
            printf("Every x is a solution.\n");
        }
    }else {
        if (a>0) {
            printf("x > %.2f\n", x=-(b/a));
        }else {
            printf("x < %.2f\n", x=-(b/a));
        }
    }
    return 0;
}