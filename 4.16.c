#include <stdio.h>

int main() {
    //A
    printf("(A)\n");
    for (int i=1; i<=10; i++) {
        for (int j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    //B
    printf("(B)\n");
    for (int i=10; i>=1; i--) {
        for (int j=1; j<=i; j++){
            printf("*");
        } 
        printf("\n");
    }
    printf("\n");

    //C
    printf("(C)\n");
    for (int i=10; i>=1; i--) {
        for (int j = 1; j <= 10 - i; j++){
            printf(" ");
        }
        for (int j=1; j<=i; j++){
            printf("*");
        } 
        printf("\n");
    }
    printf("\n");

    //D
    printf("(D)\n");
    for (int i=1; i<=10; i++) {
        for (int j=1; j<=10-i; j++) {
            printf(" ");
        }
        for (int j=1; j<=i; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
