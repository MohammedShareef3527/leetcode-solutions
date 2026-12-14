#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4};
    assert(maxProfit(a, 6) == 5);
    int b[] = {7, 6, 4, 3, 1};
    assert(maxProfit(b, 5) == 0);
    printf("All tests passed\n");
    return 0;
}
