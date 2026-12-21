#include <stdio.h>
#include <string.h>

#define MAX_STACK 100

int main(void)
{
    int q;
    if (scanf("%d", &q) != 1 || q < 1 || q > 100) return 0;
    int stack[MAX_STACK];
    int sp = 0;
    int printed = 0;
    for (int command = 0; command < q; command++) {
        char operation[8];
        if (scanf("%7s", operation) != 1) return 0;
        if (strcmp(operation, "push") == 0) {
            int value;
            if (scanf("%d", &value) != 1 || sp == MAX_STACK) return 0;
            stack[sp++] = value;
        } else if (strcmp(operation, "pop") == 0 || strcmp(operation, "top") == 0) {
            if (printed) printf("\n");
            printed = 1;
            if (sp == 0) printf("EMPTY");
            else {
                printf("%d", stack[sp - 1]);
                if (strcmp(operation, "pop") == 0) sp--;
            }
        } else return 0;
    }
    return 0;
}
