/* Keep valid scores on a stack and apply each operation. */
int calPoints(char** operations, int operationsSize) {
    int *score = malloc(operationsSize * sizeof(int));
    int top = 0, sum = 0;
    for (int i = 0; i < operationsSize; i++) {
        char *op = operations[i];
        if (op[0] == 'C') {
            top--;
        } else if (op[0] == 'D') {
            score[top] = 2 * score[top - 1];
            top++;
        } else if (op[0] == '+') {
            score[top] = score[top - 1] + score[top - 2];
            top++;
        } else {
            score[top++] = atoi(op);
        }
    }
    while (top > 0) sum += score[--top];
    free(score);
    return sum;
}
