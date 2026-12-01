#include <stdio.h>

/* One pass: remember the cheapest price seen so far (the best day to buy),
   and at each day ask "what if I sold today?". Time O(n), space O(1). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];              /* new cheapest buy day */
        } else if (prices[i] - minPrice > best) {
            best = prices[i] - minPrice;       /* better sell-today profit */
        }
    }
    return best;
}

static void run(const char *name, int *p, int n, int expected) {
    int got = maxProfit(p, n);
    printf("%-22s expected %d, got %d  %s\n", name, expected, got,
           got == expected ? "OK" : "MISMATCH");
}

int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4};
    int b[] = {7, 6, 4, 3, 1};
    int c[] = {5};
    int d[] = {1, 2};
    int e[] = {2, 4, 1};
    int f[] = {3, 3, 3};
    int g[] = {2, 1, 2, 0, 1};

    printf("Test 1: %d\n", maxProfit(a, 6));
    printf("Test 2: %d\n", maxProfit(b, 5));
    printf("--- extra tests ---\n");
    run("one price {5}", c, 1, 0);
    run("two prices {1,2}", d, 2, 1);
    run("{2,4,1}", e, 3, 2);
    run("equal {3,3,3}", f, 3, 0);
    run("{2,1,2,0,1}", g, 5, 1);
    return 0;
}
