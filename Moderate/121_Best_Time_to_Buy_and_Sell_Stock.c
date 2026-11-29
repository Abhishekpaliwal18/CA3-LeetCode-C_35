#include <stdio.h>

int main() {
    int prices[100];
    int n, i;

    printf("How many days? ");
    scanf("%d", &n);

    printf("Enter the price for each day: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &prices[i]);
    }

    int lowest = prices[0];     
    int maxProfit = 0;         

    for (i = 1; i < n; i++) {
        if (prices[i] < lowest) {
            lowest = prices[i];                 
        } else {
            int profit = prices[i] - lowest;    
            if (profit > maxProfit) {
                maxProfit = profit;
            }
        }
    }

    printf("Maximum profit = %d\n", maxProfit);

    return 0;
}
