#include <stdio.h>

static int maxProfitBruteForce(const int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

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

static int maxProfitSinglePass(const int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else {
            int profit = prices[i] - minPrice;
            if (profit > maxProfit) {
                maxProfit = profit;
            }
        }
    }

    return maxProfit;
}

static void runCase(int caseNum, const char *label, const int *prices, int size, int expected) {
    int brute = maxProfitBruteForce(prices, size);
    int fast = maxProfitSinglePass(prices, size);
    int pass = (brute == expected && fast == expected) ? 1 : 0;

    printf("Case %d %s -> brute=%d, single_pass=%d, expected=%d [%s]\n",
           caseNum, label, brute, fast, expected, pass ? "PASS" : "FAIL");
}

int main(void) {
    int c1[] = {5};
    int c2[] = {1, 2};
    int c3[] = {2, 4, 1};
    int c4[] = {3, 3, 3};
    int c5[] = {2, 1, 2, 0, 1};

    runCase(1, "{5}", c1, sizeof(c1) / sizeof(c1[0]), 0);
    runCase(2, "{1, 2}", c2, sizeof(c2) / sizeof(c2[0]), 1);
    runCase(3, "{2, 4, 1}", c3, sizeof(c3) / sizeof(c3[0]), 2);
    runCase(4, "{3, 3, 3}", c4, sizeof(c4) / sizeof(c4[0]), 0);
    runCase(5, "{2, 1, 2, 0, 1}", c5, sizeof(c5) / sizeof(c5[0]), 1);

    return 0;
}