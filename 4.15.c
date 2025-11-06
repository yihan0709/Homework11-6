#include <stdio.h>
#include <math.h>

int main() {
    double principal = 5000.0;

    for (double rate=0.10; rate<=0.12; rate+=0.005) {
        printf("Interest rate: %.1f%%\n", rate*100);
        printf("Year\tAmount on deposit\n");

        for (int year=1;year<=15; year++) {
            double amount = principal * pow(1.0+rate, year);
            printf("%d\t%.2f\n", year, amount);
        }
        printf("\n");
    }
    

    return 0;
}
