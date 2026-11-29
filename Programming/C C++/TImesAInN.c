#include <stdio.h>
int main(void) {
    int n, a, m=0, i=0;
    do{
        printf("Enter N: ");
        scanf("%d", &n);
    }while(n < 1);
    do{
        printf("Enter A: ");
        scanf("%d", &a);
    }while(a < 0 || a>9);
    do{
        m=n%10;
        n=n/10;
        if(m==a){
            i++;
        }
    }while(n >0);
    printf("The digit %d appears %d times in the number %d.", a, i, n);
    return 0;
}