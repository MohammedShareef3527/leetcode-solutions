#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    char a[] = "hello";
    reverseString(a, 5);
    assert(strcmp(a, "olleh") == 0);
    char b[] = "a";
    reverseString(b, 1);
    assert(strcmp(b, "a") == 0);
    printf("All tests passed\n");
    return 0;
}
