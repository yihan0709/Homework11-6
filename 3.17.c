#include <stdio.h>

int main()
{
    int a;
    float b, c, d, e, balance;
    printf("Enter account number (-1 to end): ");
    scanf("%d", &a);
    while(a!=-1){
        printf("Enter beginning balance: ");
        scanf("%f", &b);
        printf("Enter total charges: ");
        scanf("%f", &c);
        printf("Enter total credits: ");
        scanf("%f", &d);
        printf("Enter credit limit: ");
        scanf("%f", &e);
        balance = b+c-d; 
        if (balance>e){
            printf("Account:      %d\n", a);
            printf("Credit limit: %.2f\n", e);
            printf("Balance:      %.2f\n", balance);
            printf("Credit limit exceeded.\n");
        }
        
        printf("\nEnter account number (-1 to end): ");
        scanf("%d", &a);
    }
    

    return 0;
}

