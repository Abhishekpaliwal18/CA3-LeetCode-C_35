#include <stdio.h>

int main() {
    int accounts[20][20];
    int customers, banks, i, j;
    int maxWealth = 0, richest = 0;

    printf("Number of customers: ");
    scanf("%d", &customers);
    printf("Number of banks: ");
    scanf("%d", &banks);

    printf("Enter the balances (one customer per row):\n");
    for (i = 0; i < customers; i++) {
        for (j = 0; j < banks; j++) {
            scanf("%d", &accounts[i][j]);
        }
    }

    for (i = 0; i < customers; i++) {
        int wealth = 0;                    
        for (j = 0; j < banks; j++) {
            wealth = wealth + accounts[i][j];
        }

        if (wealth > maxWealth) {          
            maxWealth = wealth;
            richest = i + 1;               
        }
    }

    printf("Richest customer is number %d\n", richest);
    printf("Maximum wealth = %d\n", maxWealth);

    return 0;
}
