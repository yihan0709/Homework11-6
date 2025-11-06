#include <stdio.h>

int main()
{
    float a, b, c, ans;
    printf("Enter # of hours worked (-1 to end): ");
    scanf("%f", &a);
    while(a!=-1){
        printf("Enter hourly rate of the worker ($00.00): ");
        scanf("%f", &b);
        if(a<=40){
            ans = a*b;
        } else {
            ans = 40*b;
            ans += (a-40)*1.5*b;
        }
        printf("Salary is: $%.2f\n\n", ans);

        printf("Enter # of hours worked (-1 to end): ");
        scanf("%f", &a);

    }
    

    return 0;
}