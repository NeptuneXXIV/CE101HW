#include <stdio.h>

/* Auxiliary space: only minPrice, best, i  -> O(1), the minimum possible
   (we must at least keep a running answer). Same algorithm as optimized_time.c. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > best) {
            best = prices[i] - minPrice;
        }
    }
    return best;
}

int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4};
    int b[] = {7, 6, 4, 3, 1};
    printf("Test 1: %d\n", maxProfit(a, 6));
    printf("Test 2: %d\n", maxProfit(b, 5));
    return 0;
}
