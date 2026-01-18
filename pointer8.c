#include <stdio.h>

int main() {
    int num = 300;
    unsigned char *p = (unsigned char*)&num;

    for (int i = 0; i < sizeof(int); i++) {
        printf("Byte %d: %u\n", i, p[i]);
    }

}

