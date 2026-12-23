#include <stdio.h>

int main() {
    double balance = 0.00;
    double deposit = 00.0;
    double withdraw = 0.00;
    int choice = 0;

    printf("WELCOME TO THE BANK!");

    while (choice != 4) {
        printf("\n1.Check balance\n");
        printf("\n2. deposit\n");
        printf("\n3. withdraw\n");
        printf("\n4. exit\n");

        printf("choose your preffered service\n");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("your balance is: %lf\n", balance);
        }
        else if (choice == 2) {
            printf("how much would you like to deposit? ");
            scanf("%lf", &deposit);
            balance += deposit;
        }
        else if (choice == 3) {
            printf("\nhow much would you like to withdraw? ");
            scanf("%lf", &withdraw);

            if (balance < withdraw) {
                printf("\ninsufficient funds! ");
            } else {
                printf("withdrawal succesful\n");
                balance -= withdraw;
            }
        }
        else if (choice == 4) {
            printf("goodbye\n");
        } else {
            printf("Pick 1 to 4.\n");
        }
    }

    return 0;
}