#include <stdio.h>
#include "coin_change.h"

// Simple bubble sort to sort array in descending order
void sortCoinsDescending(int coins[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (coins[j] < coins[j + 1]) {
                // Swap coins
                int temp = coins[j];
                coins[j] = coins[j + 1];
                coins[j + 1] = temp;
            }
        }
    }
}

// Greedy logic to find minimum coins
int getMinCoinsGreedy(int coins[], int n, int amount) {
    int count = 0;
    
    // Ensure coins are sorted in descending order for greedy approach
    sortCoinsDescending(coins, n);

    printf("Coins used: ");
    for (int i = 0; i < n; i++) {
        while (amount >= coins[i]) {
            amount -= coins[i]; // Subtract the coin value from amount
            printf("%d ", coins[i]); // Print the used coin
            count++; // Increment the total count
        }
        
        // If amount becomes 0, we found our change
        if (amount == 0) {
            break;
        }
    }
    printf("\n");

    // If amount is still not 0, it means we couldn't make exact change
    // This is a limitation of the greedy algorithm
    if (amount > 0) {
        printf("Note: Greedy algorithm failed to make exact change. Remaining amount: %d\n", amount);
    }

    return count;
}
