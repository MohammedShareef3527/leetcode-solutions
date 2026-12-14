#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    assert(isValid("()[]{}"));
    assert(!isValid("(]"));
    assert(!isValid("("));
    assert(!isValid("]"));
    printf("All tests passed\n");
    return 0;
}
