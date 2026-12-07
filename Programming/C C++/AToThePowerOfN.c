#include <stdio.h>
int main(void){
    int n,a,m;
    float p;
    do {
        printf("Enter A: ");
        scanf("%d",&a);
    }while(a==0);
    printf("Enter N: ");
    scanf("%d",&n);
    p=1;
    m=n;
    if (n>=0) {
        while (m>0) {
            p=p*a;
            m=m-1;
        }
    }else {
        do {
            p=p*a;
            m=m+1;
        }while (m<0);
        p=1/p;
    }
    printf("%d^%d = %.2f\n",a,n,p);
    return 0;
}