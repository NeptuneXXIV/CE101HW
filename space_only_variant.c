#include <stdio.h>

/* Trade-off demo: drop the bestForBuy array but keep the double loop.
   Space O(1), time still O(n^2). */
int maxProfit(int *prices, int pricesSize) {
    int best = 0;
    for (int buy = 0; buy < pricesSize; buy++) {
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > best) {
                best = profit;
            }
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
