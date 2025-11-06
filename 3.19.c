#include <stdio.h>

int main()
{
    float a, b, c, ans;
    printf("Enter loan principal (-1 to end): ");
    scanf("%f", &a);
    while(a!=-1){
        printf("Enter interest rate: ");
        scanf("%f", &b);
        printf("Enter term of the loan in days: ");
        scanf("%f", &c);
        ans = a*b*c/365;
        printf("The interest charge is: $%.2f\n\n", ans);

        printf("Enter loan principal (-1 to end): ");
        scanf("%f", &a);

    }
    

    return 0;
}