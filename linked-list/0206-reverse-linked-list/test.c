#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
struct ListNode { int val; struct ListNode *next; };
#include "solution.c"

static struct ListNode *make(const int *a, int n) {
    struct ListNode *h = NULL;
    for (int i = n - 1; i >= 0; i--) {
        struct ListNode *x = malloc(sizeof *x);
        x->val = a[i]; x->next = h; h = x;
    }
    return h;
}
static void check(struct ListNode *h, const int *a, int n) {
    for (int i = 0; i < n; i++, h = h->next) assert(h && h->val == a[i]);
    assert(h == NULL);
}
int main(void) {
    int a[] = {1, 2, 3, 4, 5}, e[] = {5, 4, 3, 2, 1};
    check(reverseList(make(a, 5)), e, 5);
    assert(reverseList(NULL) == NULL);
    printf("All tests passed\n");
    return 0;
}
