#include <stdio.h>

void reverse(int *arr, int size) {
    int *l = arr;
    int *r = arr + size - 1;

    while (l < r) {
        int temp = *l;
        *l = *r;
        *r = temp;
        l++;
        r--;
    }
}

int main() {
    int arr[] = {1, 2, 3, 4, 5};

    reverse(arr, 5);

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
}

