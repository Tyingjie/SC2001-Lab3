#include <stdio.h>

/* Solves the unbounded knapsack problem using dynamic programming */
int solveKnapsack(int w[], int p[], int maxCap, int itemCount) {
    int table[maxCap + 1];

    /* Set all entries in the table to zero initially */
    int idx;
    for (idx = 0; idx <= maxCap; idx++) {
        table[idx] = 0;
    }

    int currCap, j;
    for (currCap = 1; currCap <= maxCap; currCap++) {
        for (j = 0; j < itemCount; j++) {
            if (w[j] <= currCap) {
                /* Calculate profit if we include this item */
                int candidate = table[currCap - w[j]] + p[j];
                if (candidate > table[currCap]) {
                    table[currCap] = candidate;
                }
            }
        }
    }

    /* Display the computed profit values */
    printf("\nDP Table - 2D Array:\n");
    int k;
    for (k = 0; k <= maxCap; k++) {
        printf("dp[%d] = %d\n", k, table[k]);
    }

    return table[maxCap];
}

int main() {
    int itemCount, cap;

    printf("Enter the number of objects (n): ");
    scanf("%d", &itemCount);

    int w[itemCount], p[itemCount];

    printf("Enter the weights of objects (wi): ");
    int i;
    for (i = 0; i < itemCount; i++) {
        scanf("%d", &w[i]);
    }

    printf("Enter the profits of the objects (pi): ");
    for (i = 0; i < itemCount; i++) {
        scanf("%d", &p[i]);
    }

    printf("Enter the knapsack capacity (C): ");
    scanf("%d", &cap);

    int result = solveKnapsack(w, p, cap, itemCount);

    printf("\nMaximum profit for capacity P(%d): %d\n", cap, result);

    return 0;
}
