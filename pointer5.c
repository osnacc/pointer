#include <stdio.h>

int* maxarr(int *arr, int size) {
    int *max = arr;

    for (int i = 1; i < size; i++) {
        if (*(arr + i) > *max) {
            max = arr + i;
        }
    }
    return max;
}

int main() {
    int arr[] = {4, 9, 2, 7};

    int *ptr = maxarr(arr, 4);

    printf("Adress: %p\n", (void*)ptr);
    printf("Value: %d\n", *ptr);

}

