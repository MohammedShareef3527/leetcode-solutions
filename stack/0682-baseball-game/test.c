#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    char *a[] = {"5", "2", "C", "D", "+"};
    assert(calPoints(a, 5) == 30);
    char *b[] = {"5", "-2", "4", "C", "D", "9", "+", "+"};
    assert(calPoints(b, 8) == 27);
    printf("All tests passed\n");
    return 0;
}
