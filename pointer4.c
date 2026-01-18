#include <stdio.h>

int sum(int *arr, int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }

    return sum;
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};

    printf("Sum = %d\n", sum(arr, 5));
}

