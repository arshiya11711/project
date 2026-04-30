#ifndef COIN_CHANGE_H
#define COIN_CHANGE_H

// Function declaration for sorting coins in descending order
void sortCoinsDescending(int coins[], int n);

// Function declaration for the greedy coin change algorithm
// Returns the total number of coins used
int getMinCoinsGreedy(int coins[], int n, int amount);

#endif // COIN_CHANGE_H
