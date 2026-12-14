#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    int size;
    int a[] = {2, 7, 11, 15};
    int *r = twoSum(a, 4, 9, &size);
    assert(size == 2 && r[0] == 0 && r[1] == 1); free(r);
    int b[] = {3, 3};
    r = twoSum(b, 2, 6, &size);
    assert(size == 2 && r[0] == 0 && r[1] == 1); free(r);
    printf("All tests passed\n");
    return 0;
}
