#include <stdio.h>
#include <stdlib.h>
#include <time.h>

static int slowProfit(int *prices, int n) {
    int best = 0;
    for (int buy = 0; buy < n; buy++)
        for (int sell = buy + 1; sell < n; sell++)
            if (prices[sell] - prices[buy] > best) best = prices[sell] - prices[buy];
    return best;
}
static int fastProfit(int *prices, int n) {
    if (n < 2) return 0;
    int minPrice = prices[0], best = 0;
    for (int i = 1; i < n; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > best) best = prices[i] - minPrice;
    }
    return best;
}
int main(void) {
    int sizes[] = {1000, 10000, 50000, 100000};
    srand(42);
    printf("%8s %14s %14s %s\n", "n", "O(n^2) [ms]", "O(n) [ms]", "same?");
    for (int s = 0; s < 4; s++) {
        int n = sizes[s];
        int *p = malloc(n * sizeof *p);
        for (int i = 0; i < n; i++) p[i] = rand() % 10000;
        clock_t t0 = clock(); int r1 = slowProfit(p, n);
        clock_t t1 = clock(); int r2 = 0;
        for (int k = 0; k < 1000; k++) r2 = fastProfit(p, n);
        clock_t t2 = clock();
        printf("%8d %14.3f %14.5f %s\n", n,
               1000.0 * (t1 - t0) / CLOCKS_PER_SEC,
               1000.0 * (t2 - t1) / CLOCKS_PER_SEC / 1000.0,
               r1 == r2 ? "yes" : "NO");
        free(p);
    }
    return 0;
}
