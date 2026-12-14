#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include "solution.c"

int main(void) {
    assert(isAnagram("anagram", "nagaram"));
    assert(!isAnagram("rat", "car"));
    assert(!isAnagram("ab", "a"));
    printf("All tests passed\n");
    return 0;
}
