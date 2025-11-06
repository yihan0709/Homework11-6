#include <stdio.h>

int main()
{
    float a, ans;
    printf("Enter sales in dollars (-1 to end): ");
    scanf("%f", &a);
    while(a!=-1){
        ans = 200.00;
        ans += (a*0.09);
        printf("Salary is: $%.2f\n\n", ans);
        
        printf("Enter sales in dollars (-1 to end): ");
        scanf("%f", &a);

    }
    

    return 0;
}