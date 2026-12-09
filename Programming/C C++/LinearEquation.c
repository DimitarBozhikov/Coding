#include <stdio.h>
int main(void) {
    float a,b,x;
    printf("Enter number a: ");
    scanf("%f", &a);
    printf("Enter number b: ");
    scanf("%f", &b);
    if (a==0) {
        if (b==0) {
            printf("Every x is a solution.\n");
        }else {
            printf("No solution.\n");
        }
    }else {
        printf("x is equal to %.2f\n",x=-(b/a));
    }
    return 0;
}
