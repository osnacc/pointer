#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("arjeq: %d\n", a);
    printf("popoxakani hasce: %p\n", (void*)&a);
    printf("Pointeri meji hasce: %p\n", (void*)p);
    printf("Dereferenc arjeq: %d\n", *p);

}

