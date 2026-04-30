#include <stdio.h>
#include "coin_change.h"

int main() {
    int n, amount;

    // Take input for number of coin denominations
    printf("Enter number of coin denominations: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input for number of coins.\n");
        return 1;
    }

    int coins[n];

    // Take input for the coin values
    printf("Enter the coin denominations: ");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &coins[i]) != 1 || coins[i] <= 0) {
             printf("Invalid input for coin value.\n");
             return 1;
        }
    }

    // Take input for the target amount
    printf("Enter target amount: ");
    if (scanf("%d", &amount) != 1 || amount <= 0) {
        printf("Invalid input for amount.\n");
        return 1;
    }

    // Call the greedy function and get the total count
    printf("\n--- Results ---\n");
    int totalCoins = getMinCoinsGreedy(coins, n, amount);
    
    // Print final result
    printf("Total coins used: %d\n", totalCoins);
    printf("---------------\n");

    return 0;
}
