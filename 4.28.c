#include <stdio.h>

int main() {
    int paycode;

    printf("Enter paycode (-1 to end): ");
    scanf("%d", &paycode);

    while (paycode != -1) {
        switch (paycode) {
            case 1: {
                double weeklySalary;
                printf("Enter the manager's weekly salary: ");
                scanf("%lf", &weeklySalary);
                printf("Manager's pay is $%.2f\n", weeklySalary);
                break;
            }

            case 2: {
                double hours, rate, salary;
                printf("Enter the hourly rate: ");
                scanf("%lf", &rate);
                printf("Enter hours worked: ");
                scanf("%lf", &hours);
                if (hours <= 40)
                    salary = rate * hours;
                else
                    salary = 40 * rate + (hours - 40) * rate * 1.5;
                printf("Hourly worker's pay is $%.2f\n", salary);
                break;
            }

            case 3: {
                double sales, salary;
                printf("Enter the salesperson's gross sales: ");
                scanf("%lf", &sales);
                salary = 250 + (sales * 0.057);
                printf("Salesperson's pay is $%.2f\n", salary);
                break;
            }

            case 4: {
                int items;
                double wagePerItem, pay;
                printf("Enter number of items produced: ");
                scanf("%d", &items);
                printf("Enter wage per item: ");
                scanf("%lf", &wagePerItem);
                pay = items * wagePerItem;
                printf("Pieceworker's pay is $%.2f\n", pay);
                break;
            }

            default:
                printf("Invalid paycode.\n");
        }

        printf("\nEnter paycode (-1 to end): ");
        scanf("%d", &paycode);
    }

    return 0;
}