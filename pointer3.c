#include <stdio.h>

void add(int *x) {
    *x += 10;
}

int main() {
    int num = 5;

    add(&num);

    printf("Result: %d\n", num);
}

